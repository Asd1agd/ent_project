#ifndef MY_UTILS_H
#define MY_UTILS_H

#ifdef __cplusplus
extern "C" {
#endif

#include <stdio.h>
#include <unistd.h>
#include <string.h>


//// Declare init and publish functions
//void init_feedback_publisher(rcl_node_t * node);
//void print_feedback(const char * msg);
//
//void init_log_publisher(rcl_node_t * node);
void print_log(char* log);
//void print_log_arr(char* log[]);
//
//// void init_qr_service(rcl_node_t * node, rclc_executor_t * executor);
//
void arr_print(char* arr[]);
void pop(char* arr[]);
void del(char* arr[],int index);
void apend(char* arr[],char* val);
void string_to_arr(char* arr[], char qr_string[]);
void get_qr_xy(char* qr, float arr[]);
void arr_trimer(char* arr[]);
//
long correction_zero_timer();
char* most_recent_detected_qr(char* received_camera_data);
float* Apex_Bot_move(char* next_qr, char* current_qr, float current_angle);
float* Apex_Bot_motor_stop();
void init_controler();
float calculate_robot_angle(uint8_t front_sensors[12], uint8_t back_sensors[12], uint8_t rfid_id);
//
//void current_pose_updater(float current_pose[],rcl_node_t * node,rclc_executor_t * executor);
//
//void init_cmd_vel_publisher(rcl_node_t * node);
//void publish_vel(float cmd_vel[2]);
//
//// Declare Qr_array to be shared across C files
//extern char* Qr_array[50];  // Declaration only definition must be in ONE .c file
extern uint8_t front_array[12];  // Declaration only definition must be in ONE .c file
extern uint8_t back_array[12];
extern char RFID_tag[10];

#ifdef __cplusplus
}
#endif

#endif  // MY_UTILS_H
