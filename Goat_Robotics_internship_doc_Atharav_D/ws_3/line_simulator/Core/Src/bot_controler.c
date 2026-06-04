#include "main.h"
#include <stdio.h>
#include <unistd.h>
#include <string.h>

#include "my_utils.h"

#include <stdlib.h>
#include <math.h>

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <math.h>
#include <stdint.h>
#include <time.h>
#include "stm32f4xx_hal.h"
#include <stdint.h>

float fmap(float x, float in_min, float in_max, float out_min, float out_max) {
    return (x - in_min) * (out_max - out_min) / (in_max - in_min) + out_min;
}

// Function to calculate the centroid (center of mass) of active sensors
float calculate_sensor_centroid(uint8_t sensors[12]) {
    int i;
    float upper_front_sum = 0;
    float sum_front = 0;
    float front_com = -1;

    for (i = 0; i < 12; i++) {
        upper_front_sum += (i * sensors[i]);
        sum_front += sensors[i];
    }

    if (sum_front != 0) {
        front_com = upper_front_sum / sum_front;
    } else {
        front_com = -1;
    }
    // front_com = -1;
    // printf("front_com: %f\r\n", front_com);
    return front_com;
}


// Main function to calculate robot rotation angle
float calculate_robot_angle(uint8_t front_sensors[12], uint8_t back_sensors[12], uint8_t rfid_id) {
    static float line_count = 0;
    static float angle = 0.0;
    float array_size = 12;
    static float c_com = 0;
    static float prev_com = 0;
    float half_angle = 40;
    static float sensor_com_diff = 0;

    if (rfid_id != 0) {
        c_com = calculate_sensor_centroid(front_sensors);
        if(c_com>=0){
        sensor_com_diff = prev_com - c_com;
        if (fabs(sensor_com_diff) > array_size / 2) {
            line_count = line_count + (fabs(sensor_com_diff) / sensor_com_diff);
        }
        line_count = (float)((int)line_count % 4);
        prev_com = c_com;

        float half_angle_plus = half_angle + (line_count * 90);
        float half_angle_minus = -(half_angle - (line_count * 90));
//        printf("line_count: %f\r\n", line_count);
        angle = fmap(c_com, 0, 11, half_angle_minus, half_angle_plus);
        }
    }

//    printf("angle: %f\r\n", angle);
    return angle;
}

// Simulate millis() function from Arduino
unsigned long millis(void) {
    return HAL_GetTick();   // returns milliseconds since startup
}

char* detected_arr[5] = {"qr5","#"};
char* detected_qr;
bool first_time_flag = false;
float grid_size = 2.0;
bool decelarate = 0;
extern uint8_t front_array[12];
extern uint8_t back_array[12];
extern char RFID_tag[10];

// Define your max change threshold globally
#define MAX_CHANGE_IN_ERROR 0.5  // <-- You should define this properly

typedef struct {
    int resetPid;
    unsigned long pTime;
    float PastError;
    float Integral;
    long dt;
    float der;
    float correction;
    float past_correction;
    unsigned long past_correction_time;
    float max_velocity_limit;
    float acc_limit;
    float acc_vel;
    bool Startup_acc;
    unsigned long p_acc_time;
    long acc_time;
    unsigned long correction_zero_instance;
    long correction_zero_timer_val;
} PidCorrection;

// Initialize the structure
void pid_init(PidCorrection* pid, float max_velocity_limit, float acc_limit) {
    pid->resetPid = 0;
    pid->pTime = 0;
    pid->PastError = 0;
    pid->Integral = 0;
    pid->max_velocity_limit = max_velocity_limit;
    pid->acc_limit = acc_limit;
    pid->acc_vel = 1.0f;
    pid->Startup_acc = false;
    pid->p_acc_time = 0;
    pid->acc_time = 10;
    pid->correction_zero_instance = 0;
    pid->correction_zero_timer_val = 0;
}


// PID calculation
float pid_run(PidCorrection* pid, float error, float Kp, float Kd, float Ki, float maxError, float resetPid) {
    char log_msg[100];
//    snprintf(log_msg, sizeof(log_msg),
//                              "max_velocity_limit1: %d",
//                              ((int)((pid->max_velocity_limit)*100)));
//                      print_log(log_msg);
    // snprintf(log_msg, sizeof(log_msg),"in....................... ");
    // print_log(log_msg);
    if (fabs(pid->PastError - error) > (resetPid*5)) {
        pid->Startup_acc = true;
        first_time_flag = false;
        if(maxError<5){
        // snprintf(log_msg, sizeof(log_msg),
        //     "started acc. ");
        // print_log(log_msg);
        }
    }

    pid->dt = millis() - pid->pTime;
//    snprintf(log_msg, sizeof(log_msg),"dt: %ld",pid->dt);
//    print_log(log_msg);
    if (pid->dt > 2) {
        pid->dt = 2;
    }

    pid->der = 0;
    if (fabs(error) <= maxError) {
        pid->Integral += error * pid->dt;
        pid->der = (pid->PastError - error) / pid->dt;

        if (pid->PastError == 0) {
            pid->der = 0;
        }
    }

    pid->correction = Kp * error + Kd * pid->der + Ki * pid->Integral;

//     char log_msg[100];  // Ensure this buffer is large enough
//     snprintf(log_msg, sizeof(log_msg),
//             "corection0: %d",
//             ((int)((pid->correction)*100)));
//     print_log(log_msg);


    // snprintf(log_msg, sizeof(log_msg),
    //         "corection1: %.4f",
    //         pid->correction);
    // print_log(log_msg);

    if (fabs(error) > maxError) {
        pid->correction = pid->max_velocity_limit * (fabs(pid->correction)/pid->correction);
    }

    if (fabs(pid->correction) > fabs(pid->max_velocity_limit)) {
        pid->correction = pid->max_velocity_limit * (fabs(pid->correction)/pid->correction);
    }

    // snprintf(log_msg, sizeof(log_msg),
    //         "max_velocity_limit: %.4f",
    //         pid->max_velocity_limit);
    // print_log(log_msg);

    // snprintf(log_msg, sizeof(log_msg),
    //         "corection2: %.4f",
    //         pid->correction);
    // print_log(log_msg);

//    snprintf(log_msg, sizeof(log_msg),
//                 "corection1: %d",
//                 ((int)((pid->correction)*100)));
//         print_log(log_msg);
//
//         snprintf(log_msg, sizeof(log_msg),
//                          "max_velocity_limit: %d",
//                          ((int)((pid->max_velocity_limit)*100)));
//                  print_log(log_msg);



    if( (millis() - pid->past_correction_time) > 10)
    {
        float scale = pid->acc_limit;
        float delta = fabs(pid->correction) - fabs(pid->past_correction);
        float sign_ = delta / fabs(delta);
        if(resetPid<0.9){
        // snprintf(log_msg, sizeof(log_msg),
        //         "Linear| correction: %.4f ,past_correction: %.4f ,scale: %.4f ,sign_: %.4f ",pid->correction,pid->past_correction,scale,sign_);
        //         print_log(log_msg);
        }
        else {
        // snprintf(log_msg, sizeof(log_msg),
        //         "Angular| correction: %.4f ,past_correction: %.4f ,scale: %.4f ,sign_: %.4f ",pid->correction,pid->past_correction,scale,sign_);
        //         print_log(log_msg);
        }
        if ( fabs(delta) > scale){
            // snprintf(log_msg, sizeof(log_msg),
            //     "correction: %.4f ,past_correction: %.4f ,scale: %.4f ,sign_: %.4f ",pid->correction,pid->past_correction,scale,sign_);
                // print_log("in");
            pid->correction  = pid->past_correction + (scale * (sign_) * ((fabs(pid->correction)/pid->correction)) );

        }

    pid->past_correction = pid->correction;
    pid->past_correction_time = millis();
    }
    pid->correction = pid->past_correction;

    if (fabs(error) < resetPid) {
        // snprintf(log_msg, sizeof(log_msg),
        //     "error<2: %.4f",
        //     error);
        // print_log(log_msg);
        pid->past_correction = 0.0;
        pid->correction = 0.0;
        pid->resetPid = 0.0;
        pid->PastError = 0.0;
        pid->Integral = 0.0;
    }

    pid->PastError = error;
    pid->pTime = millis();



    // snprintf(log_msg, sizeof(log_msg),
    //         "corection3: %.4f",
    //         pid->correction);
    // print_log(log_msg);

    return pid->correction;
}

// Get time since last correction was zero
long correction_zero_timer_internal(PidCorrection* pid) {
    if (pid->correction == 0) {
        pid->correction_zero_instance = millis();
    }
    pid->correction_zero_timer_val = labs((long)(millis() - pid->correction_zero_instance));
    return pid->correction_zero_timer_val;
}

PidCorrection pid_linear;
PidCorrection pid_angular;

void init_controler() {
    pid_init(&pid_linear, 100.0, 5.0);
    pid_init(&pid_angular, 100.0, 4.0);

    // float error = 5.0;
    // float output = pid_run(&pid, error, 1.0, 0.5, 0.1, 10.0, 0);
    // printf("PID Output: %f\n", output);

}





long correction_zero_timer(){
    long timer_val = correction_zero_timer_internal(&pid_linear);
    return timer_val;
}

float get_error_linear(float cords_next_qr[2],float cords_current_qr[2]){
    float dx = cords_next_qr[0] - cords_current_qr[0];
    float dy = cords_next_qr[1] - cords_current_qr[1];
    float error_linear = sqrtf(dx * dx + dy * dy);

    if(error_linear == grid_size){
    	int sum = 0;
    	int i;
    	for(i = 0; i<12; i++){
    		sum = sum + front_array[i];
    	}
    	if(sum > 3){
    		char log_msg[100];
//    		    	 snprintf(log_msg, sizeof(log_msg),"decelaration started\r\n\r\n\r\n\r\n\r\n\r\n\r\n\r\n");
//    		    	 print_log(log_msg);
    		decelarate = 1;
    	}
    }

    if(decelarate){
    	char log_msg[100];
//    	 snprintf(log_msg, sizeof(log_msg),"decelarating...\r\n\r\n\r\n\r\n\r\n\r\n\r\n\r\n");
//    	 print_log(log_msg);
    	error_linear = grid_size*0.25;
    	if((strcmp(RFID_tag,"qr0") != 0)){
    		error_linear = 0.0;
    	}
    }
    return error_linear;
}


float get_error_angular(float cords_next_qr[2],float cords_current_qr[2],float current_angle){  // current_angle in rads
    float dx = cords_next_qr[0] - cords_current_qr[0];
    float dy = cords_next_qr[1] - cords_current_qr[1];


    // Calculate target angle
    float target_angle = atan2f(dy, dx);
    char log_msg[256];

    // Robot's current yaw
    float robot_yaw = current_angle;


    // Angular error = target direction - current yaw
    float error_angular = target_angle - robot_yaw;

    // Normalize to [-PI, PI]
    while (error_angular > M_PI)  error_angular -= 2.0f * M_PI;
    while (error_angular < -M_PI) error_angular += 2.0f * M_PI;

    error_angular = error_angular*(180.0/3.14);

    if(dx == 0 && dy == 0){
    	error_angular = 0;
    }


    if((strcmp(RFID_tag,"qr0") == 0)){
    	    int i;
    	    float upper_front_sum = 0;
    	    float sum_front = 0;
    	    for(i = 0; i<12; i++){
    	    	upper_front_sum = upper_front_sum + (i*front_array[i]);
    	    	sum_front = sum_front + front_array[i];
    	    }
    	    float front_com = upper_front_sum/sum_front;

    	    int j;
    	    float upper_back_sum = 0;
    	    float sum_back = 0;
    	    for(j = 0; j<12; j++){
    	      	upper_back_sum = upper_back_sum + (j*back_array[j]);
    	       	sum_back = sum_back + back_array[j];
    	    }
    	    float back_com = upper_back_sum/sum_back;

    if(sum_front < 3 ){
    	error_angular =  fmap(front_com,0,11,40,-40);
//    	if(error_angular == 0){
//    		decelarate = 0;
//    	}
    }
    else{
    	error_angular = fmap(back_com,0,11,-40,40);
    }
    }
    else{
    	decelarate = 0;
    }

    // snprintf(log_msg, sizeof(log_msg),
    //         "EA = %.4f,bA = %.4f,tA = %.4f,bx=%.4f, by=%.4f | tx= %.4f ty=%.4f  dx=%.4f dy=%.4f ",
    //         (error_angular),(robot_yaw*180/M_PI),(target_angle*180/M_PI),current_pose[0],current_pose[1],cords_arr[0],cords_arr[1],dx,dy);
    // print_log(log_msg);

    return error_angular;
}


float* Apex_Bot_move(char* next_qr,char* current_qr,float current_angle){
    // print_log("here0");
    float cords_next_qr[2] = {0.0,0.0};
    char log_msg[100];
    static float arr[2];
    float output_linear = 0.0;
    float output_angular = 0.0;
//    snprintf(log_msg, sizeof(log_msg),"current_qr: %s , next_qr: %s",current_qr,next_qr); // @suppress("Float formatting support")
//        print_log(log_msg);

//    if(strcmp(next_qr, "#") != 0){
    if(qr_to_id(current_qr) < 0){
//    	arr[0] = 0;
//    	arr[1] = 0;
//    	snprintf(log_msg, sizeof(log_msg),"wrong current_qr detected: %s",current_qr); // @suppress("Float formatting support")
//    	print_log(log_msg);
    	return arr;
    }

    if(strcmp(next_qr, "#") == 0){
    	next_qr = current_qr;
    	snprintf(next_qr, sizeof(next_qr),"%s",current_qr);
    }
    // print_log("here0.1");
    get_qr_xy(next_qr,cords_next_qr);

    float cords_current_qr[2] = {0.0,0.0};
    get_qr_xy(current_qr,cords_current_qr);
    // print_log("here1");

    float error_linear = get_error_linear(cords_next_qr,cords_current_qr);
    float error_angular = get_error_angular(cords_next_qr,cords_current_qr,current_angle);
    char log_msg2[100];  // Ensure this buffer is large enough
//    snprintf(log_msg2, sizeof(log_msg),"error_linear: %d , error_angular: %d",(int)error_linear,(int)error_angular); // @suppress("Float formatting support")
//    print_log(log_msg2);
    output_angular = pid_run(&pid_angular, error_angular, 0.45, 0.005, 0.00001, 35.0, 1.0);

    if(fabs(error_angular) < 2 || first_time_flag){ // || first_time_flag
        output_linear = pid_run(&pid_linear, error_linear, 50, 1.0, 0.001, grid_size*0.5, 0.05);
        first_time_flag = true;
    }
    else{
        output_linear = 0.0;
        pid_linear.past_correction = 0.0;
        pid_linear.correction = 0.0;
        pid_linear.resetPid = 0.0;
        pid_linear.PastError = 0.0;
        pid_linear.Integral = 0.0;
    }
    char log_msg3[100];
//        snprintf(log_msg3, sizeof(log_msg),"output_linear: %d , output_angular: %d",(int)output_linear,(int)output_angular); // @suppress("Float formatting support")
//        print_log(log_msg3);
    // print_log("here3");

    // char log_msg[100];  // Ensure this buffer is large enough
    // snprintf(log_msg, sizeof(log_msg),
    //         "Errors: linear=%.4f, angular=%.4f | Outputs: linear=%.4f, angular=%.4f",
    //         error_linear, error_angular, output_linear, output_angular);
    // print_log(log_msg);
//    }

    arr[0] = output_linear;
    arr[1] = output_angular;

    // print_log("here4");
    return arr;
}

float* Apex_Bot_motor_stop(){
    static float arr[2];
    arr[0] = 0.0;
    arr[1] = 0.0;
    return arr;
}

char* most_recent_detected_qr(char* received_camera_data){
    // print_log("here1");
    // print_log("here2");
    // print_log(received_camera_data);
    string_to_arr(detected_arr, received_camera_data);

    // print_log("here3");
    detected_qr = strdup(detected_arr[0]);
    // arr_print(detected_arr);
    // print_log("here4");
    return detected_qr;
}
