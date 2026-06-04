import pygame
import math
import sys
import serial
import threading
import time
import os
from datetime import datetime
import queue

# Global serial object
stm_serial = None
stm_serial2 = None
global final_path_stm, odom_data, next_jid  # <--- move here, before any assignment
final_path_stm = []
odom_data = [0, 0, 0, 0]
next_jid = None

last_click_time = 0
last_click_jid = None
# global last_click_time, last_click_jid

# --- Global Shared Variables ---
front_array = [0] * 12
back_array = [0] * 12
RFID_tag = None
cmd_vel = [0.0, 0.0]  # [linear, angular]

# --- Robot Parameters ---
ROBOT_SIZE = 140
SENSOR_LENGTH = 12
SENSOR_SPACING = 10  # pixels per sensor inside array
SENSOR_OFFSET = 80  # distance of sensor array from robot center
STRIP_WIDTH = 11

MAX_LINEAR_VEL = 100  # pixels/sec
MAX_ANGULAR_VEL = 1.74  # rad/sec

# --- Colors ---
WHITE = (255, 255, 255)
BLACK = (0, 0, 0)
BLUE = (50, 50, 255)
GRAY = (180, 180, 180)
GREEN = (0, 200, 0)
RED = (200, 0, 0)
PURPLE = (180, 0, 180)
YELLOW = (255, 255, 0)
ORANGE = (255, 165, 0)
TRAJECTORY_COLOR = (0, 100, 255)  # Blue color for trajectory

# --- Logging Configuration ---
LOG_FOLDER = "/home/asd/temp_files/path logs"  # Change this to your desired folder path
start_time = None
log_file = None

# --- Video Recording ---
recording_video = False
video_writer = None
video_filename = None
video_frame_queue = queue.Queue(maxsize=30)  # Limit queue size to prevent memory issues
video_thread = None
video_stop_event = threading.Event()

# --- Robot Movement Control ---
target_position = None  # [x, y, theta]
move_to_target = False
position_tolerance = 1  # pixels
angle_tolerance = 0.01  # radians
linear_gain = 2.5
angular_gain = 2.0

# --- Odom to Simulation Conversion ---
odom_scale_x = 1.0  # Scale factor for x coordinate
odom_scale_y = 1.0  # Scale factor for y coordinate
odom_offset_x = 0  # Offset for x coordinate
odom_offset_y = 0  # Offset for y coordinate


def setup_logging():
    global start_time, log_file
    start_time = datetime.now()

    # Create log folder if it doesn't exist
    if not os.path.exists(LOG_FOLDER):
        os.makedirs(LOG_FOLDER)

    # Create log file with timestamp
    timestamp = start_time.strftime("%Y-%m-%d_%H-%M-%S")
    log_filename = f"robot_simulation_{timestamp}.log"
    log_file_path = os.path.join(LOG_FOLDER, log_filename)

    log_file = open(log_file_path, 'w')
    log_print(f"=== Robot Simulation Log Started ===")
    log_print(f"Start Time: {start_time.strftime('%Y-%m-%d %H:%M:%S')}")
    log_print(f"Log File: {log_filename}")
    log_print(f"=====================================")


def log_print(message):
    """Print message with timestamp and also write to log file"""
    timestamp = datetime.now().strftime("%Y-%m-%d %H:%M:%S")
    full_message = f"[{timestamp}] {message}"
    print(full_message)

    if log_file:
        log_file.write(full_message + '\n')
        log_file.flush()


def close_logging():
    global log_file
    if log_file:
        end_time = datetime.now()
        duration = end_time - start_time
        log_print(f"=== Robot Simulation Log Ended ===")
        log_print(f"End Time: {end_time.strftime('%Y-%m-%d %H:%M:%S')}")
        log_print(f"Duration: {duration}")
        log_print(f"===================================")
        log_file.close()
        log_file = None


def robo_move(target_arr):
    """
    Move robot to specified target position and orientation
    target_arr: [x, y, w] where:
      x, y: target position in pixels
      w: target orientation in radians
    """
    global target_position, move_to_target

    if len(target_arr) != 3:
        # log_print(f"[Robo Move ERROR] Invalid target array: {target_arr}. Expected [x, y, w]")
        return False

    target_x, target_y, target_w = target_arr
    # print(f"Target received: x={target_x}, y={target_y}, w={target_w}")

    # Validate target coordinates
    if (target_x < 0 or target_x > WIDTH or
            target_y < 0 or target_y > HEIGHT):
        # log_print(f"[Robo Move ERROR] Target coordinates out of bounds: ({target_x}, {target_y})")
        return False

    target_position = [target_x, target_y, target_w]
    move_to_target = True

    # log_print(f"[Robo Move] Moving robot to position ({target_x}, {target_y}) with orientation {target_w:.2f} rad")
    return True


def update_robot_movement():
    """
    Update robot movement towards target position using proportional control
    """
    global target_position, move_to_target, robot

    if not move_to_target or target_position is None:
        return

    target_x, target_y, target_w = target_position

    # Calculate position error
    dx = target_x - robot.x
    dy = target_y - robot.y
    distance_error = math.sqrt(dx * dx + dy * dy)
    # print(robot.x,robot.y,robot.theta)

    if abs(distance_error) < 2:
        target_w = robot.theta

    # Calculate angle error (wrap to [-pi, pi])
    angle_error = target_w - robot.theta
    angle_error = (angle_error + math.pi) % (2 * math.pi) - math.pi

    # Check if we've reached the target
    if distance_error < position_tolerance and abs(angle_error) < angle_tolerance:
        robot.cmd_vel(0, 0)
        move_to_target = False
        target_position = None
        # log_print("[Robo Move] Target position reached")
        return

    # Calculate desired velocity using proportional control
    if distance_error > position_tolerance:
        # Move towards target position
        desired_angle = math.atan2(dy, dx)
        angle_to_target = desired_angle - robot.theta
        angle_to_target = (angle_to_target + math.pi) % (2 * math.pi) - math.pi

        # If angle is too far off, rotate first
        if abs(angle_to_target) > math.pi / 4:  # 45 degrees
            linear_vel = 0
            angular_vel = angular_gain * angle_to_target
        else:
            linear_vel = linear_gain * distance_error
            angular_vel = angular_gain * angle_to_target
    else:
        # Just adjust orientation
        linear_vel = 0
        angular_vel = angular_gain * angle_error

    # Limit velocities
    linear_vel = max(-MAX_LINEAR_VEL, min(MAX_LINEAR_VEL, linear_vel))
    angular_vel = max(-MAX_ANGULAR_VEL, min(MAX_ANGULAR_VEL, angular_vel))
    # print(distance_error,linear_vel,angular_vel)

    if(abs(angular_vel) > 0.12):
        linear_vel = 0
    # if abs(distance_error) < 2:
    #     angular_vel = 0


    # Apply velocities
    robot.cmd_vel(linear_vel, -angular_vel)


def convert_odom_to_simulation(odom_x, odom_y, odom_theta):
    """
    Convert real robot odometry to simulation coordinates
    You may need to adjust the scale and offset based on your setup
    """
    # Convert coordinates (adjust these values based on your setup)
    sim_x = odom_x * odom_scale_x + odom_offset_x
    sim_y = odom_y * odom_scale_y + odom_offset_y
    sim_theta = odom_theta  # Keep same orientation

    # Ensure coordinates are within screen bounds
    sim_x = max(0, min(WIDTH, sim_x))
    sim_y = max(0, min(HEIGHT, sim_y))

    return [sim_x, sim_y, sim_theta]


def video_writing_thread():
    """Separate thread for video writing at 30 FPS"""
    global video_writer, video_frame_queue, recording_video

    import cv2
    import numpy as np

    target_fps = 30
    frame_interval = 1.0 / target_fps
    last_frame_time = time.time()

    while not video_stop_event.is_set() or not video_frame_queue.empty():
        try:
            current_time = time.time()
            elapsed = current_time - last_frame_time

            # Only process frames at 30 FPS rate
            if elapsed >= frame_interval:
                # Get frame from queue with timeout
                frame_data = video_frame_queue.get(timeout=0.1)

                if frame_data is None:  # Stop signal
                    break

                # Write frame to video
                if video_writer:
                    video_writer.write(frame_data)

                last_frame_time = current_time
                video_frame_queue.task_done()
            else:
                # Sleep to maintain 30 FPS
                time.sleep(0.001)

        except queue.Empty:
            continue
        except Exception as e:
            log_print(f"[Video Thread ERROR] Failed to process frame: {e}")
            continue

    log_print("[Video Thread] Video writing thread stopped")


def start_video_recording():
    """Start recording video in MP4 format"""
    global recording_video, video_writer, video_filename, video_thread, video_stop_event

    if recording_video:
        log_print("[Video Recording] Already recording")
        return

    try:
        import cv2

        # Generate video filename based on log file
        timestamp = start_time.strftime("%Y-%m-%d_%H-%M-%S")
        video_filename = f"robot_simulation_{timestamp}_video.mp4"
        video_file_path = os.path.join(LOG_FOLDER, video_filename)

        # Define the codec and create VideoWriter object
        fourcc = cv2.VideoWriter_fourcc(*'mp4v')
        fps = 30  # Video FPS
        video_writer = cv2.VideoWriter(video_file_path, fourcc, fps, (WIDTH, HEIGHT))

        # Clear the frame queue
        while not video_frame_queue.empty():
            try:
                video_frame_queue.get_nowait()
            except queue.Empty:
                break

        # Start video writing thread
        video_stop_event.clear()
        video_thread = threading.Thread(target=video_writing_thread, daemon=True)
        video_thread.start()

        recording_video = True
        log_print(f"[Video Recording] Started video recording: {video_filename} at 30 FPS")

    except ImportError:
        log_print("[Video Recording ERROR] OpenCV not installed. Cannot record video.")
        log_print("[Video Recording] Install with: pip install opencv-python")
    except Exception as e:
        log_print(f"[Video Recording ERROR] Failed to start video recording: {e}")


def stop_video_recording():
    """Stop recording and save video"""
    global recording_video, video_writer, video_thread

    if not recording_video:
        return

    recording_video = False

    # Signal video thread to stop
    video_stop_event.set()

    # Wait for video thread to finish
    if video_thread and video_thread.is_alive():
        try:
            # Add None to queue as stop signal
            video_frame_queue.put(None, timeout=1.0)
            video_thread.join(timeout=2.0)
        except Exception as e:
            log_print(f"[Video Recording] Warning during thread shutdown: {e}")

    # Release video writer
    if video_writer:
        try:
            video_writer.release()
            video_writer = None
            log_print(f"[Video Recording] Stopped video recording: {video_filename}")
        except Exception as e:
            log_print(f"[Video Recording ERROR] Failed to stop video recording: {e}")


def capture_video_frame():
    """Capture current screen as video frame and add to queue"""
    global recording_video, video_frame_queue

    if recording_video:
        try:
            import cv2
            import numpy as np

            # Convert Pygame surface to numpy array for OpenCV
            frame_data = pygame.surfarray.array3d(screen)
            frame_data = frame_data.swapaxes(0, 1)  # Fix orientation
            frame_bgr = cv2.cvtColor(frame_data, cv2.COLOR_RGB2BGR)  # Convert RGB to BGR

            # Try to add frame to queue (non-blocking)
            try:
                video_frame_queue.put_nowait(frame_bgr)
            except queue.Full:
                # Queue is full, drop frame (maintains simulation performance)
                pass

        except Exception as e:
            log_print(f"[Video Recording ERROR] Failed to capture frame: {e}")


# --- Initialize pygame ---
pygame.init()
WIDTH, HEIGHT = 1000, 600
screen = pygame.display.set_mode((WIDTH, HEIGHT))
pygame.display.set_caption("Diff Drive Robot with Magnetic Sensors + RFID")
clock = pygame.time.Clock()

# Setup logging at program start
setup_logging()

# --- Magnetic strips (grid lines) ---
strips = []
junctions = {}  # dictionary for junction ID
jid = 1

for i in range(100, WIDTH, 200):
    strips.append((i, 0, i, HEIGHT))  # vertical strips
for j in range(100, HEIGHT, 200):
    strips.append((0, j, WIDTH, j))  # horizontal strips
    for i in range(100, WIDTH, 200):
        junctions[(i, j)] = jid
        jid = (jid + 1) % 256  # keep ID in 1 byte

log_print(f"Grid initialized with {len(junctions)} junctions")

# --- Trajectory Recording ---
trajectory_points = []  # List to store trajectory points (robot center positions)
recording_trajectory = False  # Flag to indicate if trajectory recording is active


def draw_trajectory(surface):
    """Draw the robot's trajectory as a blue line"""
    if len(trajectory_points) > 1:
        pygame.draw.lines(surface, TRAJECTORY_COLOR, False, trajectory_points, 3)


def clear_trajectory():
    """Clear the trajectory points"""
    global trajectory_points
    trajectory_points = []
    log_print("[Trajectory] Cleared trajectory")


def start_trajectory_recording():
    """Start recording trajectory"""
    global recording_trajectory, trajectory_points
    recording_trajectory = True
    # Clear previous trajectory when starting new recording
    trajectory_points = []
    log_print("[Trajectory] Started trajectory recording")


def stop_trajectory_recording():
    """Stop recording trajectory"""
    global recording_trajectory
    recording_trajectory = False
    log_print(f"[Trajectory] Stopped trajectory recording - {len(trajectory_points)} points recorded")


def update_odom(reply):
    tel_data = reply.split(",")
    print(tel_data)
    odom_data[0] = int(tel_data[3])
    odom_data[1] = int(tel_data[4])
    odom_data[2] = int(tel_data[5])
    odom_data[3] = int(tel_data[6])


# # --- Thread function ---
# def monitor_final_path(interval=20.0):
#     global final_path_stm, stm_serial2, next_jid
#     import serial
#
#     while True:
#         if len(final_path_stm) > 0:
#             next_jid = final_path_stm[0]
#             log_print(f"[Monitor Thread] final_path_stm: {final_path_stm}")
#             log_print(f"[Monitor Thread] Sending junction: {next_jid}")
#
#             try:
#                 # Open serial if not already
#                 if stm_serial2 is None or not stm_serial2.is_open:
#                     stm_serial2 = serial.Serial("/dev/ttyUSB1", 115200, timeout=1)
#                     log_print("[Monitor Thread] Connected to STM on /dev/ttyUSB1")
#
#                 # --- Send data ---
#                 send_data = f"AT+SEND=1,5,|{next_jid}.#\r\n".encode('utf-8')
#                 stm_serial2.write(send_data)
#                 stm_serial2.flush()
#                 time.sleep(0.1)
#                 log_print(f"[Monitor Thread] Sent to STM: {send_data}")
#
#                 start_time = time.time()
#                 repeat = 0
#                 while True:
#                     if time.time() - start_time > 2:
#                         print("Timeout reached! Exiting loop.")
#                         repeat = 1
#                         break
#                     reply = stm_serial2.readline().decode('utf-8', errors='ignore').strip()
#                     if "tel" in reply:
#                         update_odom(reply)
#                     reply2 = list(reply)
#
#                     # for i in reply2:
#                     #     if i != '\r':
#                     #         print(i, end="")
#                     # print("\n")
#                     if f"qr{next_jid}" in reply:
#                         # Only pop if we're not in the starting position of a new loop
#                         if final_path_stm[0] == next_jid:
#                             final_path_stm.pop(0)
#                             # pass
#                         break
#
#
#                     stm_serial2.write(send_data)
#                     stm_serial2.flush()
#
#                 if repeat == 1:
#                     continue
#                 # final_path_stm.pop(0)
#
#                 start_time2 = time.time()
#                 repeat = 0
#
#                 while True:
#                     if time.time() - start_time2 > 2:
#                         break
#                     reply = stm_serial2.readline().decode('utf-8', errors='ignore').strip()
#                     if "tel" in reply:
#                         update_odom(reply)
#
#             except Exception as e:
#                 log_print(f"[Monitor Thread] Serial send/read error: {e}")
#
#         if (next_jid != None and len(final_path_stm) == 0):
#             # next_jid = final_path_stm[0]
#             log_print(f"[Monitor Thread] final_path_stm: {final_path_stm}")
#             log_print(f"[Monitor Thread] Sending junction: {next_jid}")
#
#             try:
#                 # Open serial if not already
#                 if stm_serial2 is None or not stm_serial2.is_open:
#                     stm_serial2 = serial.Serial("/dev/ttyUSB1", 115200, timeout=1)
#                     log_print("[Monitor Thread] Connected to STM on /dev/ttyUSB1")
#
#                 # --- Send data ---
#                 send_data = f"AT+SEND=1,5,|{next_jid}.#\r\n".encode('utf-8')
#                 stm_serial2.write(send_data)
#                 stm_serial2.flush()
#                 time.sleep(0.2)
#                 log_print(f"[Monitor Thread] Sent to STM: {send_data}")
#
#                 start_time = time.time()
#                 repeat = 0
#                 while True:
#                     if time.time() - start_time > 2:
#                         print("Timeout reached! Exiting loop.")
#                         repeat = 1
#                         break
#                     reply = stm_serial2.readline().decode('utf-8', errors='ignore').strip()
#                     if "tel" in reply:
#                         update_odom(reply)
#                     reply2 = list(reply)
#
#                     for i in reply2:
#                         if i != '\r':
#                             print(i, end="")
#                     print("\n")
#                     if f"qr{next_jid}" in reply:
#                         break
#                 if repeat == 1:
#                     continue
#                 # final_path_stm.pop(0)
#
#                 start_time2 = time.time()
#                 repeat = 0
#
#                 while True:
#                     if time.time() - start_time2 > 2:
#                         break
#                     reply = stm_serial2.readline().decode('utf-8', errors='ignore').strip()
#                     if "tel" in reply:
#                         update_odom(reply)
#
#             except Exception as e:
#                 log_print(f"[Monitor Thread] Serial send/read error: {e}")


def monitor_final_path(interval=20.0):
    global final_path_stm, stm_serial2, next_jid
    import serial
    ack_bit = 0
    pre_qr = 0
    time_step = 2 # sec
    start_time = time.time()
    start_time2 = time.time()

    while True:
        if len(final_path_stm) > 0:
            next_jid = final_path_stm[0]
            log_print(f"[Monitor Thread] final_path_stm: {final_path_stm}")
            # log_print(f"[Monitor Thread] Sending junction: {next_jid}")
            if pre_qr != next_jid:
                start_time = time.time()
                pre_qr = next_jid

            try:
                # Open serial if not already
                if stm_serial2 is None or not stm_serial2.is_open:
                    stm_serial2 = serial.Serial("/dev/ttyUSB1", 115200, timeout=0.2)
                    log_print("[Monitor Thread] Connected to STM on /dev/ttyUSB1")
                    send_data = f"AT+PARAMETER=8,8,1,4\r\n".encode('utf-8')
                    stm_serial2.write(send_data)
                    stm_serial2.flush()


                # --- Send data ---
                send_data = f"AT+SEND=1,5,|{next_jid}.#\r\n".encode('utf-8')
                stm_serial2.write(send_data)
                # stm_serial2.flush()
                # time.sleep(0.5)
                log_print(f"[Monitor Thread] Sent to STM: {send_data}")

                # reply = stm_serial2.readline().decode('utf-8', errors='ignore').strip()
                # if "tel" in reply:
                #     update_odom(reply)
                # reply2 = list(reply)
                # print(reply2)
                start_time2 = time.time()
                while time.time() - start_time2 < 0.5:    # and ack_bit != 1
                    reply = stm_serial2.readline().decode('utf-8', errors='ignore')
                    if "tel" in reply:
                        update_odom(reply)
                    reply2 = list(reply)
                    print(reply2)
                    # if (f"qr" in reply):
                    #     index = reply2.index("r")
                    # else:
                    #     index = -1
                    #     continue
                    if (f"qr{next_jid}" in reply) :  # or (f"{next_jid}" in reply2[index + 1])
                        # Only pop if we're not in the starting position of a new loop
                        if final_path_stm[0] == next_jid:
                            ack_bit = 1
                            print("ack_bit",ack_bit)
                    # reply = stm_serial2.readline().decode('utf-8', errors='ignore').strip()
                    # if "tel" in reply:
                    #     update_odom(reply)
                    # reply2 = list(reply)
                    # print(reply2)

                # print(ack_bit,time.time() - start_time,len(final_path_stm))

                if ack_bit == 1 and time.time() - start_time > time_step:   # and len(final_path_stm) > 1
                    final_path_stm.pop(0)
                    ack_bit = 0

            except Exception as e:
                log_print(f"[Monitor Thread] Serial send/read error: {e}")

        else:
            # next_jid = final_path_stm[0]
            log_print(f"[Monitor Thread] final_path_stm: {final_path_stm}")
            # log_print(f"[Monitor Thread] Sending junction: {next_jid}")
            if pre_qr != next_jid:
                start_time = time.time()
                pre_qr = next_jid

            try:
                # Open serial if not already
                if stm_serial2 is None or not stm_serial2.is_open:
                    stm_serial2 = serial.Serial("/dev/ttyUSB1", 115200, timeout=0.1)
                    log_print("[Monitor Thread] Connected to STM on /dev/ttyUSB1")
                    send_data = f"AT+PARAMETER=8,8,1,4\r\n".encode('utf-8')
                    stm_serial2.write(send_data)
                    stm_serial2.flush()


                # --- Send data ---
                send_data = f"AT+SEND=1,5,|{next_jid}.#\r\n".encode('utf-8')
                stm_serial2.write(send_data)
                # stm_serial2.flush()
                # time.sleep(0.5)
                log_print(f"[Monitor Thread] Sent to STM: {send_data}")

                # reply = stm_serial2.readline().decode('utf-8', errors='ignore').strip()
                # if "tel" in reply:
                #     update_odom(reply)
                # reply2 = list(reply)
                # print(reply2)
                start_time2 = time.time()
                while time.time() - start_time2 < 0.5:    # and ack_bit != 1
                    reply = stm_serial2.readline().decode('utf-8', errors='ignore')
                    if "tel" in reply:
                        update_odom(reply)
                    reply2 = list(reply)
                    print(reply2)
                    # if (f"qr" in reply):
                    #     index = reply2.index("r")
                    # else:
                    #     index = -1
                    #     continue
                    if (f"qr{next_jid}" in reply) :  # or (f"{next_jid}" in reply2[index + 1])
                        # Only pop if we're not in the starting position of a new loop
                        if final_path_stm[0] == next_jid:
                            ack_bit = 1
                            print("ack_bit",ack_bit)
                    # reply = stm_serial2.readline().decode('utf-8', errors='ignore').strip()
                    # if "tel" in reply:
                    #     update_odom(reply)
                    # reply2 = list(reply)
                    # print(reply2)

                # print(ack_bit,time.time() - start_time,len(final_path_stm))

                if ack_bit == 1 and time.time() - start_time > time_step:   # and len(final_path_stm) > 1
                    # final_path_stm.pop(0)
                    ack_bit = 0

            except Exception as e:
                log_print(f"[Monitor Thread] Serial send/read error: {e}")

        time.sleep(0.1)


def robot_visualisation():
    """Update robot position based on odometry data - FIXED VERSION"""
    global odom_data, move_to_target

    last_odom = [0, 0, 0]

    while True:
        # Only update if we're not currently moving to a target
        if not move_to_target:
            # Convert odometry to simulation coordinates
            current_odom = [odom_data[0]+500, -odom_data[1]+300, (odom_data[2] * (math.pi/180)) + (math.pi/180)]

            # Only update if odometry has changed significantly
            position_change = abs(current_odom[0] - last_odom[0]) + abs(current_odom[1] - last_odom[1])
            orientation_change = abs(current_odom[2] - last_odom[2])

            if position_change > 2 or orientation_change > 0.1:  # Thresholds to prevent jitter
                sim_coords = convert_odom_to_simulation(current_odom[0], current_odom[1], current_odom[2])
                # print(f"Updating robot to: {sim_coords}")
                robo_move(sim_coords)
                last_odom = current_odom.copy()

        time.sleep(0.5)  # Reduced frequency to prevent constant target reset


# --- Start the thread ---
monitor_thread = threading.Thread(target=monitor_final_path, args=(1.0,), daemon=True)
monitor_thread.start()
log_print("Monitor thread started")

visualisation_thread = threading.Thread(target=robot_visualisation, daemon=True)
visualisation_thread.start()
log_print("visualisation_thread thread started")


# ---------------- Serial Communication ----------------
def init_stm_comunication(port="/dev/ttyUSB6", baudrate=115200, timeout=1):
    global stm_serial
    try:
        stm_serial = serial.Serial(port=port, baudrate=baudrate, timeout=timeout)
        if stm_serial.is_open:
            log_print(f"[OK] Connected to STM on {port} at {baudrate} baud")
    except Exception as e:
        log_print(f"[ERROR] Could not open serial port {port}: {e}")
        pass


def send_stm(data: bytes):
    global stm_serial
    if stm_serial and stm_serial.is_open:
        try:
            stm_serial.write(data)
            stm_serial.flush()
            # log_print(f"[TX] Sent: {data}")
        except Exception as e:
            log_print(f"[ERROR] Failed to send data: {e}")
            pass
    else:
        # log_print("[ERROR] Serial port not open. Call init_stm_comunication() first.")
        pass


def update_cmd_vel():
    global stm_serial
    x_vel, w_vel = 0, 0
    if stm_serial and stm_serial.is_open:
        try:
            if stm_serial.in_waiting >= 2:
                data = stm_serial.read(2)
                x_vel = data[0]
                w_vel = (data[1] - 100) * (3.142857 / 180)
                # log_print(f"[RX] Linear={x_vel}, Angular={data[1] - 100}")
        except Exception as e:
            log_print(f"[ERROR] Failed to read velocities: {e}")
    return x_vel, w_vel


# ---------------- Robot Class ----------------
class DiffDriveRobot:
    def __init__(self, x, y, theta=0.0):
        self.x = x
        self.y = y
        self.theta = theta
        self.linear_vel = 0.0
        self.angular_vel = 0.0
        self.rfid_id = None
        log_print(f"Robot initialized at position ({x}, {y}) with theta {theta}")

    def cmd_vel(self, linear, angular):
        global cmd_vel
        self.linear_vel = max(-MAX_LINEAR_VEL, min(MAX_LINEAR_VEL, linear))
        self.angular_vel = -max(-MAX_ANGULAR_VEL, min(MAX_ANGULAR_VEL, angular))
        cmd_vel = [self.linear_vel, self.angular_vel]
        # log_print(f"Robot cmd_vel set - Linear: {self.linear_vel:.2f}, Angular: {self.angular_vel:.2f}")

    def update(self, dt):
        self.x += self.linear_vel * math.cos(self.theta) * dt
        self.y += self.linear_vel * math.sin(self.theta) * dt
        self.theta += self.angular_vel * dt
        self.theta = (self.theta + math.pi) % (2 * math.pi) - math.pi
        self.check_rfid()

        # --- Record trajectory point if recording is active ---
        global recording_trajectory, trajectory_points
        if recording_trajectory:
            # Record robot center (RFID sensor position)
            trajectory_points.append((int(self.x), int(self.y)))

        # --- Path execution check ---
        global final_path, executing_segments, loop_mode, original_path
        if final_path and self.rfid_id == final_path[0]:
            log_print(f"[Path Execution] Reached qr{final_path[0]}")
            reached_jid = final_path.pop(0)
            if executing_segments:
                executing_segments.pop(0)

            # --- Loop mode logic ---
            if loop_mode and len(final_path) == 0 and original_path:
                log_print("[Loop Mode] Restarting path from beginning")
                final_path = original_path.copy()
                final_path_stm.clear()
                final_path_stm.extend(original_path)
                # Recreate executing segments for visualization
                executing_segments.clear()
                executing_segments.extend(
                    create_executing_segments(original_path, (255, 165, 0, 160)))  # Orange color for loop
                log_print(f"[Loop Mode] Path restarted: {original_path}")

    def get_corners(self):
        half = ROBOT_SIZE / 2
        corners = [(-half, -half), (half, -half), (half, half), (-half, half)]
        rotated = []
        for (cx, cy) in corners:
            rx = cx * math.cos(self.theta) - cy * math.sin(self.theta)
            ry = cx * math.sin(self.theta) + cy * math.cos(self.theta)
            rotated.append((self.x + rx, self.y + ry))
        return rotated

    def get_sensor_positions(self, offset):
        cx = self.x + offset * math.cos(self.theta)
        cy = self.y + offset * math.sin(self.theta)
        positions = []
        for i in range(SENSOR_LENGTH):
            dx = (i + 0.5 - SENSOR_LENGTH // 2) * SENSOR_SPACING * math.cos(self.theta + math.pi / 2)
            dy = (i + 0.5 - SENSOR_LENGTH // 2) * SENSOR_SPACING * math.sin(self.theta + math.pi / 2)
            positions.append((cx + dx, cy + dy))
        return positions

    def sense_strips(self):
        global front_array, back_array
        front_sensors = [0] * SENSOR_LENGTH
        back_sensors = [0] * SENSOR_LENGTH

        # Front
        front_positions = self.get_sensor_positions(SENSOR_OFFSET)
        for idx, (sx, sy) in enumerate(front_positions):
            for x1, y1, x2, y2 in strips:
                if x1 == x2 and abs(sx - x1) < STRIP_WIDTH / 2:
                    front_sensors[idx] = 1
                if y1 == y2 and abs(sy - y1) < STRIP_WIDTH / 2:
                    front_sensors[idx] = 1

        # Back
        back_positions = self.get_sensor_positions(-SENSOR_OFFSET)
        for idx, (sx, sy) in enumerate(back_positions):
            for x1, y1, x2, y2 in strips:
                if x1 == x2 and abs(sx - x1) < STRIP_WIDTH / 2:
                    back_sensors[idx] = 1
                if y1 == y2 and abs(sy - y1) < STRIP_WIDTH / 2:
                    back_sensors[idx] = 1

        front_array = front_sensors
        back_array = back_sensors
        return front_sensors, back_sensors, front_positions, back_positions

    def check_rfid(self):
        global RFID_tag
        old_rfid = self.rfid_id
        self.rfid_id = None
        for (jx, jy), jid in junctions.items():
            if abs(self.x - jx) < STRIP_WIDTH / 3 and abs(self.y - jy) < STRIP_WIDTH / 3:
                self.rfid_id = jid
                break
        RFID_tag = self.rfid_id
        if self.rfid_id != old_rfid and self.rfid_id is not None:
            log_print(f"[RFID] Detected RFID at junction qr{self.rfid_id}")

    def draw(self, surface, front_positions, back_positions, front_sensors, back_sensors):
        pygame.draw.polygon(surface, BLUE, self.get_corners(), 2)

        # Heading triangle
        front_mid_x = self.x + (ROBOT_SIZE / 2) * math.cos(self.theta)
        front_mid_y = self.y + (ROBOT_SIZE / 2) * math.sin(self.theta)
        tri_half_base, tri_height = 10, 20
        base_left = (
            front_mid_x - tri_half_base * math.cos(self.theta - math.pi / 2),
            front_mid_y - tri_half_base * math.sin(self.theta - math.pi / 2)
        )
        base_right = (
            front_mid_x - tri_half_base * math.cos(self.theta + math.pi / 2),
            front_mid_y - tri_half_base * math.sin(self.theta + math.pi / 2)
        )
        tip = (
            front_mid_x + tri_height * math.cos(self.theta),
            front_mid_y + tri_height * math.sin(self.theta)
        )
        pygame.draw.polygon(surface, BLUE, [base_left, base_right, tip])

        # RFID sensor
        rfid_color = PURPLE if self.rfid_id is not None else BLUE
        pygame.draw.circle(surface, rfid_color, (int(self.x), int(self.y)), 8)

        # Sensors
        for i, (sx, sy) in enumerate(front_positions):
            color = GREEN if front_sensors[i] else RED
            pygame.draw.circle(surface, color, (int(sx), int(sy)), 5)
        for i, (sx, sy) in enumerate(back_positions):
            color = GREEN if back_sensors[i] else RED
            pygame.draw.circle(surface, color, (int(sx), int(sy)), 5)


# ---------------- Drawing Helpers ----------------
def draw_grid(surface):
    font = pygame.font.SysFont(None, 28)
    for (x1, y1, x2, y2) in strips:
        pygame.draw.line(surface, BLACK, (x1, y1), (x2, y2), STRIP_WIDTH)
    for (jx, jy), jid in junctions.items():
        text = font.render(f"JID:{jid}", True, RED)
        surface.blit(text, (jx - 25, jy - 25))


def draw_sensor_array(surface, sensors, pos_x, pos_y, label):
    font = pygame.font.SysFont(None, 24)
    text = font.render(label, True, BLACK)
    surface.blit(text, (pos_x, pos_y - 20))
    for i, val in enumerate(sensors):
        color = GREEN if val else GRAY
        pygame.draw.rect(surface, color, (pos_x + i * 15, pos_y, 12, 12))


def draw_rfid_id(surface, rfid_id):
    font = pygame.font.SysFont(None, 28)
    if rfid_id is not None:
        text = font.render(f"RFID ID: qr{rfid_id}", True, PURPLE)
    else:
        text = font.render("RFID ID: None", True, GRAY)
    surface.blit(text, (WIDTH - 240, 150))


def draw_target_position(surface):
    """Draw target position and orientation"""
    global target_position, move_to_target
    if move_to_target and target_position:
        target_x, target_y, target_w = target_position

        # Draw target position as a green cross
        pygame.draw.line(surface, GREEN, (target_x - 10, target_y), (target_x + 10, target_y), 2)
        pygame.draw.line(surface, GREEN, (target_x, target_y - 10), (target_x, target_y + 10), 2)

        # Draw target orientation as a green arrow
        arrow_length = 30
        end_x = target_x + arrow_length * math.cos(target_w)
        end_y = target_y + arrow_length * math.sin(target_w)
        pygame.draw.line(surface, GREEN, (target_x, target_y), (end_x, end_y), 2)

        # Draw target circle
        pygame.draw.circle(surface, GREEN, (int(target_x), int(target_y)), 15, 2)


def array_to_bits(arr):
    value = 0
    for bit in arr:
        value = (value << 1) | (bit & 1)
    return value


def pack_sensor_data(front_array, back_array, rfid_tag):
    front_bits = array_to_bits(front_array)
    back_bits = array_to_bits(back_array)
    end_char = 65
    if rfid_tag is None:
        rfid_tag = 0
    front_bits &= 0xFFF
    back_bits &= 0xFFF
    rfid_tag &= 0xFF
    end_char &= 0xFF
    packed = (front_bits << 36) | (back_bits << 24) | (rfid_tag << 16) | (end_char << 8) | end_char
    return packed.to_bytes(6, byteorder='big')


# ---------------- Path Drawing Logic ----------------
path_mode = False
path_points = []
highlighted_segments = []
executing_segments = []
final_path = []
original_path = []  # Store original path for looping
loop_mode = False  # Flag to enable/disable loop mode
menu_font = pygame.font.SysFont(None, 28)
show_menu = False
menu_pos = (0, 0)

# --- Stop Button ---
stop_button_rect = pygame.Rect(WIDTH - 100, 10, 80, 30)
stop_button_color = RED
stop_button_text = menu_font.render("STOP", True, WHITE)

# --- Trajectory Buttons ---
traj_start_button_rect = pygame.Rect(10, 10, 150, 30)
traj_stop_button_rect = pygame.Rect(10, 50, 150, 30)
traj_clear_button_rect = pygame.Rect(10, 90, 150, 30)

# --- Video Recording Buttons ---
video_start_button_rect = pygame.Rect(10, 130, 150, 30)
video_stop_button_rect = pygame.Rect(10, 170, 150, 30)

# --- Robot Movement Button ---
robo_move_button_rect = pygame.Rect(10, 210, 150, 30)

traj_button_color = (100, 150, 255)  # Light blue for trajectory buttons
video_button_color = (255, 100, 100)  # Light red for video buttons
move_button_color = (100, 255, 100)  # Green for move button
button_text_color = WHITE

traj_start_text = menu_font.render("Start Trajectory", True, button_text_color)
traj_stop_text = menu_font.render("Stop Trajectory", True, button_text_color)
traj_clear_text = menu_font.render("Clear Trajectory", True, button_text_color)

video_start_text = menu_font.render("Start Video", True, button_text_color)
video_stop_text = menu_font.render("Stop Video", True, button_text_color)

robo_move_text = menu_font.render("Move to Center", True, button_text_color)


def draw_trajectory_buttons(surface):
    """Draw trajectory control buttons"""
    # Start button
    pygame.draw.rect(surface, traj_button_color, traj_start_button_rect)
    pygame.draw.rect(surface, BLACK, traj_start_button_rect, 2)
    surface.blit(traj_start_text, (traj_start_button_rect.x + 10, traj_start_button_rect.y + 5))

    # Stop button
    pygame.draw.rect(surface, traj_button_color, traj_stop_button_rect)
    pygame.draw.rect(surface, BLACK, traj_stop_button_rect, 2)
    surface.blit(traj_stop_text, (traj_stop_button_rect.x + 10, traj_stop_button_rect.y + 5))

    # Clear button
    pygame.draw.rect(surface, traj_button_color, traj_clear_button_rect)
    pygame.draw.rect(surface, BLACK, traj_clear_button_rect, 2)
    surface.blit(traj_clear_text, (traj_clear_button_rect.x + 10, traj_clear_button_rect.y + 5))


def draw_video_buttons(surface):
    """Draw video recording control buttons"""
    # Start button
    pygame.draw.rect(surface, video_button_color, video_start_button_rect)
    pygame.draw.rect(surface, BLACK, video_start_button_rect, 2)
    surface.blit(video_start_text, (video_start_button_rect.x + 10, video_start_button_rect.y + 5))

    # Stop button
    pygame.draw.rect(surface, video_button_color, video_stop_button_rect)
    pygame.draw.rect(surface, BLACK, video_stop_button_rect, 2)
    surface.blit(video_stop_text, (video_stop_button_rect.x + 10, video_stop_button_rect.y + 5))


def draw_robo_move_button(surface):
    """Draw robot movement button"""
    pygame.draw.rect(surface, move_button_color, robo_move_button_rect)
    pygame.draw.rect(surface, BLACK, robo_move_button_rect, 2)
    surface.blit(robo_move_text, (robo_move_button_rect.x + 10, robo_move_button_rect.y + 5))


def draw_stop_button(surface):
    pygame.draw.rect(surface, stop_button_color, stop_button_rect)
    pygame.draw.rect(surface, BLACK, stop_button_rect, 2)
    surface.blit(stop_button_text, (stop_button_rect.x + 20, stop_button_rect.y + 5))


def draw_context_menu(surface, pos):
    menu_rects = []

    # Option 1: Add Path
    add_path_rect = pygame.Rect(pos[0], pos[1], 120, 30)
    pygame.draw.rect(surface, GRAY, add_path_rect)
    pygame.draw.rect(surface, BLACK, add_path_rect, 2)
    text = menu_font.render("Add Path", True, BLACK)
    surface.blit(text, (pos[0] + 10, pos[1] + 5))
    menu_rects.append(("add_path", add_path_rect))

    # Option 2: Loop Path
    loop_path_rect = pygame.Rect(pos[0], pos[1] + 35, 120, 30)
    pygame.draw.rect(surface, GRAY, loop_path_rect)
    pygame.draw.rect(surface, BLACK, loop_path_rect, 2)
    text = menu_font.render("Loop Path", True, BLACK)
    surface.blit(text, (pos[0] + 10, pos[1] + 5 + 35))
    menu_rects.append(("loop_path", loop_path_rect))

    # Option 3: Clear Path
    clear_path_rect = pygame.Rect(pos[0], pos[1] + 70, 120, 30)
    pygame.draw.rect(surface, GRAY, clear_path_rect)
    pygame.draw.rect(surface, BLACK, clear_path_rect, 2)
    text = menu_font.render("Clear Path", True, BLACK)
    surface.blit(text, (pos[0] + 10, pos[1] + 5 + 70))
    menu_rects.append(("clear_path", clear_path_rect))

    return menu_rects


def create_executing_segments(path, color):
    """Create proper segment lines for the given path"""
    segments = []
    for i in range(len(path) - 1):
        jid1 = path[i]
        jid2 = path[i + 1]
        # Find positions for both junctions
        pos1 = None
        pos2 = None
        for pos, jid in junctions.items():
            if jid == jid1:
                pos1 = pos
            if jid == jid2:
                pos2 = pos
        if pos1 and pos2:
            segments.append((pos1[0], pos1[1], pos2[0], pos2[1], color))
    return segments


def draw_highlighted_segments(surface):
    # Draw highlighted segments (green, transparent)
    for (x1, y1, x2, y2) in highlighted_segments:
        s = pygame.Surface((WIDTH, HEIGHT), pygame.SRCALPHA)
        pygame.draw.line(s, (0, 255, 0, 120), (x1, y1), (x2, y2), STRIP_WIDTH + 6)
        surface.blit(s, (0, 0))

    # Draw executing segments (yellow/orange)
    for (x1, y1, x2, y2, color) in executing_segments:
        s = pygame.Surface((WIDTH, HEIGHT), pygame.SRCALPHA)
        pygame.draw.line(s, color, (x1, y1), (x2, y2), STRIP_WIDTH + 6)
        surface.blit(s, (0, 0))


def get_nearest_junction(mx, my):
    nearest, min_dist = None, 9999
    for (jx, jy), jid in junctions.items():
        dist = abs(mx - jx) + abs(my - jy)
        if dist < min_dist and (abs(mx - jx) < 30 or abs(my - jy) < 30):
            nearest = (jx, jy, jid)
            min_dist = dist
    return nearest


# ---------------- Main Loop ----------------
robot = DiffDriveRobot(WIDTH // 2, HEIGHT // 2)
running = True
init_stm_comunication()

# Frame counter for video recording optimization
frame_counter = 0

try:
    while running:
        dt = clock.tick(90) / 1000.0  # 90 FPS simulation
        frame_counter += 1

        for event in pygame.event.get():
            if event.type == pygame.QUIT:
                running = False

            elif event.type == pygame.MOUSEBUTTONDOWN:
                if event.button == 3:  # right click
                    poly = pygame.draw.polygon(screen, BLUE, robot.get_corners(), 0)
                    if poly.collidepoint(event.pos):
                        show_menu = True
                        menu_pos = event.pos

                elif event.button == 1:  # left click
                    # Check trajectory buttons first
                    if traj_start_button_rect.collidepoint(event.pos):
                        start_trajectory_recording()
                        continue
                    elif traj_stop_button_rect.collidepoint(event.pos):
                        stop_trajectory_recording()
                        continue
                    elif traj_clear_button_rect.collidepoint(event.pos):
                        clear_trajectory()
                        continue

                    # Check video buttons
                    if video_start_button_rect.collidepoint(event.pos):
                        start_video_recording()
                        continue
                    elif video_stop_button_rect.collidepoint(event.pos):
                        stop_video_recording()
                        continue

                    # Check robot move button
                    if robo_move_button_rect.collidepoint(event.pos):
                        # Move to center with 0 orientation
                        robo_move([WIDTH // 2, HEIGHT // 2, 0])
                        continue

                    # Check stop button
                    if stop_button_rect.collidepoint(event.pos):
                        log_print("[STOP] Button pressed - stopping loop mode")
                        loop_mode = False
                        final_path.clear()
                        final_path_stm.clear()
                        executing_segments.clear()
                        continue

                    if show_menu:
                        menu_options = draw_context_menu(screen, menu_pos)
                        for action, rect in menu_options:
                            if rect.collidepoint(event.pos):
                                if action == "add_path":
                                    path_mode = True
                                    path_points = []
                                    highlighted_segments = []
                                    if robot.rfid_id:
                                        path_points.append(robot.rfid_id)
                                    log_print(f"[Path Mode] Started from {path_points}")
                                elif action == "loop_path":
                                    if final_path:
                                        loop_mode = True
                                        original_path = final_path.copy()
                                        # print(original_path)
                                        final_path_stm.clear()
                                        final_path_stm.extend(original_path)
                                        # print(final_path_stm)
                                        log_print("[Loop Mode] Activated - path will loop continuously")
                                        # Recreate executing segments for proper coordinates
                                        # print(original_path)
                                        executing_segments = create_executing_segments(original_path,
                                                                                       (255, 165, 0, 160))
                                        # print(original_path)
                                        # print(executing_segments)
                                        log_print(
                                            f"[Loop Mode] Path segments created: {len(executing_segments)} segments")
                                    else:
                                        log_print("[Loop Mode] No path to loop. Create a path first.")
                                elif action == "clear_path":
                                    highlighted_segments.clear()
                                    executing_segments.clear()
                                    final_path.clear()
                                    final_path_stm.clear()
                                    path_points.clear()
                                    original_path.clear()
                                    loop_mode = False
                                    path_mode = False
                                    log_print("[GUI] Path cleared via context menu.")
                        show_menu = False

                    elif path_mode:
                        nearest = get_nearest_junction(*event.pos)
                        if nearest:
                            jx, jy, jid = nearest
                            current_time = pygame.time.get_ticks()

                            # Double-click check: same junction within 300 ms
                            if last_click_jid == jid and (current_time - last_click_time) < 300:
                                final_path = [pid for pid in path_points]
                                final_path_stm = final_path.copy()  # store for STM or further use
                                original_path = final_path.copy()  # store original for looping
                                log_print(f"[Path Mode] Ended. Path: {[f'qr{pid}' for pid in final_path]}")
                                executing_segments = create_executing_segments(final_path, (255, 255, 0, 160))
                                highlighted_segments.clear()
                                path_mode = False
                                show_menu = False
                            else:
                                if len(path_points) > 0:
                                    last_jid = path_points[-1]
                                    # Find the actual position of the last junction
                                    last_pos = None
                                    for pos, jid_val in junctions.items():
                                        if jid_val == last_jid:
                                            last_pos = pos
                                            break
                                    if last_pos:
                                        highlighted_segments.append((last_pos[0], last_pos[1], jx, jy))
                                path_points.append(jid)
                                log_print(f"[Path] Added junction qr{jid} at position ({jx}, {jy})")

                            last_click_time = current_time
                            last_click_jid = jid

            elif event.type == pygame.MOUSEBUTTONUP and event.button == 1:
                if path_mode and event.dict.get("clicks", 1) == 2:
                    final_path = [jid for jid in path_points]
                    original_path = final_path.copy()  # store original for looping
                    log_print(f"[Path Mode] Ended. Path: {[f'qr{jid}' for jid in final_path]}")
                    executing_segments = create_executing_segments(final_path, (255, 255, 0, 160))
                    highlighted_segments.clear()
                    path_mode = False
                    show_menu = False

        # --- Update robot movement towards target ---
        update_robot_movement()

        # --- Keyboard Teleop (only if not moving to target) ---
        if not move_to_target:
            keys = pygame.key.get_pressed()
            cmd_vel[0], cmd_vel[1] = 0, 0
            data = pack_sensor_data(front_array, back_array, RFID_tag)
            send_stm(data)
            cmd_vel[0], cmd_vel[1] = update_cmd_vel()
            if keys[pygame.K_UP]:
                cmd_vel[0] += MAX_LINEAR_VEL
            if keys[pygame.K_DOWN]:
                cmd_vel[0] -= MAX_LINEAR_VEL
            if keys[pygame.K_LEFT]:
                cmd_vel[1] += MAX_ANGULAR_VEL
            if keys[pygame.K_RIGHT]:
                cmd_vel[1] -= MAX_ANGULAR_VEL
            robot.cmd_vel(cmd_vel[0], cmd_vel[1])

        # --- Update ---
        robot.update(dt)
        front_sensors, back_sensors, front_positions, back_positions = robot.sense_strips()

        # --- Draw ---
        screen.fill(WHITE)
        draw_grid(screen)
        draw_highlighted_segments(screen)

        # Draw trajectory (behind robot)
        draw_trajectory(screen)

        # Draw target position if moving to target
        draw_target_position(screen)

        robot.draw(screen, front_positions, back_positions, front_sensors, back_sensors)
        draw_sensor_array(screen, front_sensors, WIDTH - 240, 50, "Front")
        draw_sensor_array(screen, back_sensors, WIDTH - 240, 100, "Back")
        draw_rfid_id(screen, robot.rfid_id)
        draw_stop_button(screen)
        draw_trajectory_buttons(screen)
        draw_video_buttons(screen)
        draw_robo_move_button(screen)

        # Display loop mode status
        if loop_mode:
            loop_text = menu_font.render("LOOP MODE: ACTIVE", True, RED)
            screen.blit(loop_text, (WIDTH - 240, 200))

            # Draw loop indicator
            loop_indicator = pygame.Rect(WIDTH - 250, 195, 10, 10)
            pygame.draw.rect(screen, ORANGE, loop_indicator)

        # Display trajectory recording status
        if recording_trajectory:
            traj_status_text = menu_font.render("RECORDING TRAJECTORY", True, TRAJECTORY_COLOR)
            screen.blit(traj_status_text, (WIDTH - 240, 230))

            # Draw recording indicator
            recording_indicator = pygame.Rect(WIDTH - 250, 225, 10, 10)
            pygame.draw.rect(screen, TRAJECTORY_COLOR, recording_indicator)

        # Display video recording status
        if recording_video:
            video_status_text = menu_font.render("RECORDING VIDEO", True, video_button_color)
            screen.blit(video_status_text, (WIDTH - 240, 260))

            # Draw recording indicator
            video_indicator = pygame.Rect(WIDTH - 250, 255, 10, 10)
            pygame.draw.rect(screen, video_button_color, video_indicator)

        # Display robot movement status
        if move_to_target:
            move_status_text = menu_font.render("MOVING TO TARGET", True, move_button_color)
            screen.blit(move_status_text, (WIDTH - 240, 290))

            # Draw movement indicator
            move_indicator = pygame.Rect(WIDTH - 250, 285, 10, 10)
            pygame.draw.rect(screen, move_button_color, move_indicator)

        # Capture video frame if recording (capture every 3rd frame for 30 FPS from 90 FPS)
        if recording_video and frame_counter % 3 == 0:
            capture_video_frame()

        if show_menu:
            draw_context_menu(screen, menu_pos)
        pygame.display.flip()

except Exception as e:
    log_print(f"CRITICAL ERROR: {e}")
    import traceback

    log_print(f"Traceback: {traceback.format_exc()}")

finally:
    # Stop video recording if active
    if recording_video:
        stop_video_recording()
    close_logging()
    pygame.quit()
    sys.exit()