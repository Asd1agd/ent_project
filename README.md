
# Goat Robotics Internship Documentation

## About This Repository
This repository serves as a comprehensive technical archive of the work completed by Atharav Dabhade during a 4-month internship at Goat Robotics. The primary focus of these developments is on modern autonomous robotics—specifically designing, simulating, and implementing navigation and control systems for Autonomous Mobile Robots (AMRs) and Automated Guided Vehicles (AGVs). 

## What It Contains
The repository houses the source code, hardware firmware, simulation environments, and documentation for three distinct robotics navigation projects. Each project explores a unique approach to localization, path planning, and execution across different platforms:

* **Project 1 (Swarm Gazebo Simulation):** A ROS2-based simulation environment for multi-robot coordination and interactive path planning using Gazebo.
* **Project 2 (ESP32 QR Navigation):** A physical hardware implementation using MicroROS on an ESP32 microcontroller for grid-based navigation via QR code localization.
* **Project 3 (STM32 Magnetic Strip & RFID Navigation):** An embedded STM32 system that combines magnetic line-following with RFID position verification and LoRa-based telemetry.

**Video explanation:** [Link to video](#)


## Project Structure
```text
Goat_Robotics_internship_doc_Atharav_D/
├── documentation/         # Project documentation
├── microros_ws/           # ESP32 QR Navigation with MicroROS
├── ros2_ws_goat2/         # Swarm Gazebo Simulation
└── ws_3/                  # STM32 Magnetic Strip & RFID Navigation

```

---

## Project 1: Swarm Gazebo Simulation

**Location:** `ros2_ws_goat2/`

### Description

A ROS2-based swarm robotics simulation featuring multiple robots navigating in a grid environment using the Gazebo simulator. Includes a graphical interface for path planning and robot management.

### Key Components

* **Main Launch File:** `src/goat_robo_discription/launch/multi_robot_bringup.launch.py`
* **Robot Models:** `src/goat_robo_discription/urdf/`
* **Simulation Worlds:** `src/goat_robo_discription/world/`
* **GUI Applications:**
* `src/multi_robo_simulator/multi_robo_simulator/robot_spawner.py`
* `src/multi_robo_simulator/multi_robo_simulator/server_gui.py`



### Setup and Execution

1. **Build the workspace:**
```bash
cd ros2_ws_goat2
colcon build
source install/setup.bash

```


2. **Launch the simulation:**
```bash
ros2 launch goat_robo_discription multi_robot_bringup.launch.py

```



### Usage Workflow

* **Spawn Robots:** Use the `robot_spawner` GUI to add multiple robots to the simulation.
* **Plan Paths:** Right-click on a robot in `server_gui`, select "order", then:
* Single-click on grid cells to set waypoints.
* Double-click to finalize the path.


* **Monitor:** Watch robot navigation in real-time through the `robot_spawner` GUI.
* **Manage:** Cancel orders or clear paths as needed.

### Features

* Multi-robot coordination
* Interactive path planning
* Real-time robot status monitoring
* Gazebo and RViz2 visualization

---

## Project 2: ESP32 QR Navigation

**Location:** `microros_ws/`

### Description

Real-world implementation of grid-based navigation using QR code localization with an ESP32 microcontroller and the MicroROS framework.

### Key Components

* **Main Code:** `firmware/freertos_apps/apps/fibonaci_action/app.c`
* **Visualization:** `ros2_ws_goat2/src/my_robot_bringup2/launch/my_robot.launch.py`

### Prerequisites

* MicroROS setup on host machine
* ESP32 development board
* Serial connection to ESP32

### Setup and Execution

1. **Build and flash ESP32 firmware:**
```bash
cd microros_ws
ros2 run micro_ros_setup configure_firmware.sh fibonaci_action --transport serial
ros2 run micro_ros_setup build_firmware.sh
ros2 run micro_ros_setup flash_firmware.sh

```


2. **Start MicroROS agent:**
```bash
ros2 run micro_ros_agent micro_ros_agent serial --dev <your_serial_port_of_esp32>

```


3. **Launch visualization:**
```bash
ros2 launch my_robot_bringup2 my_robot.launch.py

```



### Robot Control

* **Send navigation commands:**
```bash
ros2 topic pub --once /microROS_string std_msgs/msg/String "{data: 'qr1,qr2,qr3.'}"

```


* **Monitor ESP32 logs:**
```bash
ros2 topic echo /uros_logs

```



### Features

* QR code-based localization
* MicroROS integration for ROS2 communication
* Real-time robot visualization in RViz2
* Efficient path execution on embedded hardware

---

## Project 3: STM32 Magnetic Strip & RFID Navigation

**Location:** `ws_3/`

### Description

STM32-based navigation system combining magnetic strip line following with RFID tag localization. Features LoRa communication for remote path planning and telemetry.

### Key Components

* **STM32 Firmware:** `line_simulator/Debug/line_simulator.elf`
* **Source Code:** `line_simulator/Core/` (`main.c`, `controller.c`)
* **Python Simulation:** `python_grid_path_server/diff_drive_simulation.py`
* **Path Server:** `python_grid_path_server/diff_drive_server.py`

### Hardware Setup

* **STM32 Connections:**
* **UART1:** TTL to laptop (sensor simulation & motor commands)
* **UART2:** LoRa RYLR896 module (path commands & telemetry)



### Software Components

* STM32 running `line_simulator.elf`
* Python simulation on laptop (sensor data generation)
* Python path server (path planning & telemetry)

### System Architecture

```text
[Python Path Server] <--LoRa--> [STM32 UART2]
                                    |
                                    v
                        [Magnetic Line Following]
                                    |
                                    v
[Python Simulation] <--UART1--> [Sensor Data & Motor Control]

```

### Execution

1. **Upload firmware to STM32:**
* Flash `line_simulator.elf` to STM32F411CEU6 (Black Pill).


2. **Start simulation environment:**
```bash
cd ws_3/python_grid_path_server
python3 "diff drive simulation.py"

```


3. **Run path server:**
```bash
python3 diff_drive_server.py

```



### Features

* PID-controlled magnetic line following
* RFID tag-based position verification
* LoRa wireless communication
* Python-based simulation environment
* Real-time telemetry monitoring

---

## Common Dependencies and Requirements

### ROS2 Environment

* ROS2 Humble or newer
* Gazebo simulator
* RViz2
* MicroROS framework

### Hardware Requirements

* **For ESP32 project:** ESP32 development board
* **For STM32 project:** STM32F411CEU6 (Black Pill), LoRa RYLR896 modules
* Serial communication interfaces

### Python Dependencies

* `pyserial`
* `numpy`
* `matplotlib` (for simulation visualization)

---

## Project Interconnections

* **Simulation to Real World:** The Gazebo simulation provides a testing ground for algorithms later implemented on real hardware (ESP32/STM32).
* **Common Navigation Paradigm:** All projects use grid-based navigation with different localization methods:
* *Simulation:* Virtual position tracking
* *ESP32:* QR code localization
* *STM32:* RFID tag localization


* **Modular Architecture:** Each project can operate independently but shares common navigation concepts and control strategies.

---

## Troubleshooting

### Common Issues

* **MicroROS Connection:**
* Ensure correct serial port for ESP32.
* Check baud rate compatibility.


* **STM32 Communication:**
* Verify UART pin assignments.
* Confirm LoRa module configuration.


* **Gazebo Simulation:**
* Check system graphics capabilities.
* Verify ROS2 bridge configurations.



> *For detailed troubleshooting, refer to individual project documentation in each workspace.*

```

```
