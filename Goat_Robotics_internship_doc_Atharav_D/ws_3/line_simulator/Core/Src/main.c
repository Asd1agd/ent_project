/* USER CODE BEGIN Header */
/**
 ******************************************************************************
 * @file           : main.c
 * @brief          : Main program body
 ******************************************************************************
 * @attention
 *
 * Copyright (c) 2025 STMicroelectronics.
 * All rights reserved.
 *
 * This software is licensed under terms that can be found in the LICENSE file
 * in the root directory of this software component.
 * If no LICENSE file comes with this software, it is provided AS-IS.
 *
 ******************************************************************************
 */
/* USER CODE END Header */
/* Includes ------------------------------------------------------------------*/
#include "main.h"
#include "usb_device.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */
#include <string.h>
#include "my_utils.h"
#include <math.h>
//#include "can_driver.h"
//#include "canopen_core.h"
//#include "motor_api.h"

/* USER CODE END Includes */

/* Private typedef -----------------------------------------------------------*/
/* USER CODE BEGIN PTD */

/* USER CODE END PTD */

/* Private define ------------------------------------------------------------*/
/* USER CODE BEGIN PD */
//CAN_HandleTypeDef hcan1;
/* USER CODE END PD */

/* Private macro -------------------------------------------------------------*/
/* USER CODE BEGIN PM */
#define WHEEL_BASE 0.5f
#define ID_M1 1
#define ID_M2 2
#define RX_BUF_SIZE 256
uint8_t rx_buffer_dma[RX_BUF_SIZE];
uint16_t pos = 0;
float scale_para = 100;// 0.002680956; //7.27167 17553
float scale_para_w = 1.0;     // M_PI / 180;

// Configuration parameters
//#define DT 0.01f  // Update period in seconds
float DT;

typedef struct {
    float x;           // X position in meters
    float y;           // Y position in meters
    float theta;       // Orientation in radians
} OdomData;

OdomData last_odom;


/* USER CODE END PM */

/* Private variables ---------------------------------------------------------*/
UART_HandleTypeDef huart1;
UART_HandleTypeDef huart2;
DMA_HandleTypeDef hdma_usart2_rx;
DMA_HandleTypeDef hdma_usart2_tx;
int count = 0;

/* USER CODE BEGIN PV */
uint8_t rx_byte;                  // one byte buffer
uint8_t rx_byte2;
//char rx_buffer[64];               // message buffer
volatile uint8_t rx_index = 0;
volatile uint8_t rx_index2 = 0;
volatile uint8_t msg_ready = 0;

char RFID_tag[10];
uint8_t front_array[12] = {0};
uint8_t back_array[12]  = {0};
uint8_t rx_buffer[20] = {0};  // Example buffer
//char rx_buffer2[10];  // Example buffer
uint8_t rx_buffer2[64] = {};
char teli_data[64];
float teli_data2[2];
int teli_data_size = 2;
int len;

char* path[10] = {"#"}; // {"qr8","qr9","qr14","qr13","qr8","qr10","qr5","qr3","qr8","#"}
uint32_t last_update = 0;
uint32_t last_update2 = 0;
uint32_t pre_dt = 0;
uint8_t msg_vel[] = {0,0};
uint8_t msg_world[] = "World#\r\n";
char current_RFID_tag_safty[10] = "s";
char current_RFID_tag[10] = "a";
char next_RFID_tag[10] = "a";
uint8_t rfid_no = 0;
float current_angle_deg = 0;
float current_angle_rad = 0;

uint8_t path_st = 0;
uint8_t path_ready = 0;
int16_t odometry[3] = {0,0,0};

int16_t* motors_vel;
float odom_vel[2] = {0.0, 0.0};



/* USER CODE END PV */

/* Private function prototypes -----------------------------------------------*/
void SystemClock_Config(void);
static void MX_GPIO_Init(void);
static void MX_DMA_Init(void);
static void MX_USART1_UART_Init(void);
static void MX_USART2_UART_Init(void);
/* USER CODE BEGIN PFP */
uint8_t CDC_Transmit_FS(uint8_t* Buf, uint16_t Len);
/* USER CODE END PFP */

/* Private user code ---------------------------------------------------------*/
/* USER CODE BEGIN 0 */
void py_Send(uint8_t *data, uint16_t size) {
	HAL_UART_Transmit(&huart1, data, size, HAL_MAX_DELAY);
}

void Lora_Send(char *data, uint16_t size) {
	char data_formated[128];
	snprintf(data_formated, sizeof(data_formated),"AT+SEND=2,%d,%s\r\n",size,data);
	HAL_UART_Transmit(&huart2, data_formated, sizeof(data_formated), HAL_MAX_DELAY);

	if(HAL_UART_Transmit(&huart2, (uint8_t*)data_formated, strlen(data_formated), HAL_MAX_DELAY) == HAL_OK)
		{
//			printf("%d\n",strlen(msg));
			printf("Sent: %s\r\n", data_formated);
		}
		else
		{
			printf("Transmission failed!\r\n");
		}
}

// Start reception
void Py_Receive_IT_Start(void) {
	HAL_UART_Receive_IT(&huart1, &rx_byte, 1); // receive 1 byte at a time
}

//void LoRa_Receive_IT_Start2(void) {
//    HAL_UART_Receive_IT(&huart2, &rx_byte2, 1); // receive 1 byte at a time
//}

// UART RX complete callback
void HAL_UART_RxCpltCallback(UART_HandleTypeDef *huart) {
	if (huart->Instance == USART1) {
		//    	msg_ready = 1;
		if (rx_byte == 'A') {  // 'A' 255
			count++;
		}
		else{
			count = 0;
		}
		if (rx_byte == 'A' && count == 2) {  // 'A' 255
			count = 1;
			rx_buffer[rx_index+1] = '\0'; // terminate string
			rx_index = 0;
			msg_ready = 1;
			//            printf("..");
			//            printf("%s",rx_buffer);
		} else {
			rx_buffer[rx_index++] = rx_byte;
		}
		//        printf(":%c",rx_byte);
		HAL_GPIO_TogglePin(GPIOC, GPIO_PIN_13);

		// Restart reception
		HAL_UART_Receive_IT(&huart1, &rx_byte, 1);
	}
	//    if (huart->Instance == USART1) {
	//    //    	msg_ready = 1;
	//    	if (rx_byte2 == '#') {
	//    				rx_buffer2[rx_index2] = rx_byte2;
	//    	            rx_buffer2[rx_index2+1] = '\0'; // terminate string
	//    	            rx_index2 = 0;
	//    	            path_ready = 1;
	////    	            printf("%s",rx_buffer2);
	//    	        } else {
	//    	            rx_buffer2[rx_index2++] = rx_byte2;
	//    	        }
	////    		printf("%c",rx_byte2);
	//
	//            HAL_GPIO_TogglePin(GPIOC, GPIO_PIN_13);
	//
	//            // Restart reception
	//            HAL_UART_Receive_IT(&huart1, &rx_byte2, 1);
	//        }

	//    if (huart->Instance == USART2) {
	//        if (rx_byte2 == '#') {
	//            if (rx_index2 < sizeof(rx_buffer2) - 1) {
	//                rx_buffer2[rx_index2++] = rx_byte2;
	//            }
	//            rx_buffer2[rx_index2] = '\0'; // terminate
	//            rx_index2 = 0;
	//            path_ready = 1;
	//        } else {
	//            if (rx_index2 < sizeof(rx_buffer2) - 1) {
	//                rx_buffer2[rx_index2++] = rx_byte2;
	//            } else {
	//                // Overflow protection: reset
	//                rx_index2 = 0;
	//                memset(rx_buffer2, 0, sizeof(rx_buffer2));
	//            }
	//        }
	////        if(rx_index2>20){
	////        printf("|%u|",rx_index2);
	////        }
	//        HAL_UART_Receive_IT(&huart2, &rx_byte2, 1);
	//    }

}

void odom(uint16_t left_wheel_vel,uint16_t right_wheel_vel,int16_t odometry[3]){

	odometry[0] = odometry[0] + 10;
	odometry[1] = odometry[1] + 10;
	odometry[2] = odometry[2];
}

void updateOdometry(float linear_vel, float angular_vel, OdomData* last_odom) {
	DT = HAL_GetTick() - pre_dt;
	angular_vel = angular_vel * scale_para_w;
//	printf("l:%d,w:%d,dt:%d \r\n",(int)(linear_vel*scale_para),(int)(linear_vel*scale_para),(int)DT);
//	printf("before : x:%d, y:%d, w:%d \r\n",(int16_t)round(last_odom->x * scale_para),(int16_t)round(last_odom->y * scale_para),(int16_t)round((last_odom->theta)*0.0));
    float delta_theta = angular_vel * DT;
    float new_theta = last_odom->theta + delta_theta;
    pre_dt = HAL_GetTick();

    // Normalize angle to [-pi, pi]
    if (new_theta > M_PI) new_theta -= 2 * M_PI;
    if (new_theta < -M_PI) new_theta += 2 * M_PI;

    // Calculate position change
    float delta_x, delta_y;
    if (fabsf(angular_vel) < 1e-6f) {
        // Straight line motion
        delta_x = linear_vel * cosf(last_odom->theta) * DT;
        delta_y = linear_vel * sinf(last_odom->theta) * DT;
    } else {
        // Curved motion
        float radius = linear_vel / angular_vel;
        delta_x = radius * (sinf(new_theta) - sinf(last_odom->theta));
        delta_y = radius * (cosf(last_odom->theta) - cosf(new_theta));
    }

    // Update position
    float new_x = last_odom->x + delta_x;
    float new_y = last_odom->y + delta_y;

//    snprintf(teli_data, teli_data_size, "tel,%d,%d,%d", (int16_t)round(new_x), (int16_t)round(new_y), (int16_t)round(new_theta));

    last_odom->x = new_x;
    last_odom->y = new_y;
    last_odom->theta = new_theta;

//    printf("after: x:%d, y:%d, w:%d \r\n",(int16_t)round(last_odom->x * scale_para),(int16_t)round(last_odom->y * scale_para),(int16_t)round((last_odom->theta)*0.0));
}

void update_vars() {
	//	printf("rx_buffer : %c%c%c%c%c%c, size: %d \r\n",rx_buffer[0],rx_buffer[1],rx_buffer[2],rx_buffer[3],rx_buffer[4],rx_buffer[5],sizeof(rx_buffer));
	int i;
	for (i = 0; i < 12; i++) {
		if (i < 8) {
			// Extract bit (7-i) from rx_buffer[0]
			front_array[i] = (rx_buffer[0] >> (7 - i)) & 1;
		} else {
			// Extract bit (7 - (i-8)) from rx_buffer[1]
			front_array[i] = (rx_buffer[1] >> (7 - (i - 8))) & 1;
		}
	}
	int j;
	for (j = 0; j < 12; j++) {
		if (j < 4) {
			// Extract bit (7-i) from rx_buffer[1]
			back_array[j] = (rx_buffer[1] >> (7 - (j + 4))) & 1;
		} else {
			// Extract bit (7 - (i-8)) from rx_buffer[2]
			back_array[j] = (rx_buffer[2] >> (7 - (j - 4))) & 1;
		}
	}

	rfid_no = rx_buffer[3];

	//    char log_msg[100];  // Ensure this buffer is large enough
	snprintf(RFID_tag, sizeof(RFID_tag),"qr%u",rfid_no);
	//    printf("RFID_tag:qr%u | %d\r\n",rfid_no);


	//    RFID_tag =

	//    printf("Front Array: ");
	//    for (i = 0; i < 12; i++) {
	//        printf("%d ", front_array[i]);
	//     }
	//     printf(" | ");
	//
	//     printf("Back Array: ");
	//     for (i = 0; i < 12; i++) {
	//         printf("%d ", back_array[i]);
	//     }
	//     printf(" | ");
	//
	//     printf("RFID Tag: %s\r\n", RFID_tag);
	//
	if((strcmp(RFID_tag, "qr0") != 0)){
		//    	 current_RFID_tag = RFID_tag;
		memcpy(current_RFID_tag, RFID_tag, 10);
		//    	 printf("current_tag: %s, RFID_tag: %s", current_RFID_tag,RFID_tag);

		////    	 snprintf(current_RFID_tag, sizeof(current_RFID_tag),"%s",RFID_tag);
		//    	 data1 = RFID_tag[0];
		//    	 data2 = RFID_tag[1];
		//    	 data3 = RFID_tag[2];
		//    	 data4 = RFID_tag[3];
		//    	 data5 = RFID_tag[4];
		//
		//    	 current_RFID_tag[0] = data1;
		//    	 current_RFID_tag[1] = data2;
		//    	 current_RFID_tag[2] = data3;
		//    	 current_RFID_tag[3] = data4;
		//    	 current_RFID_tag[4] = data5;

		memcpy(next_RFID_tag, path[0], 10);
		//    	 printf("current_tag: %s, RFID_tag: %s", current_RFID_tag,RFID_tag);
		//    	 printf("next_tag: %s", next_RFID_tag);
		//    	 printf("\r\n");
		//    	 int desision1 = strcmp(current_RFID_tag, next_RFID_tag);
		//    	 int desision2 = strcmp(current_RFID_tag, "qr1");
		//    	 printf("desision1: %d, desision2: %d ", desision1, desision2);
		if((strcmp(current_RFID_tag, next_RFID_tag) == 0)){
			pop(path);
			//    		 printf("pop --------------------------- here\r\n\r\n\r\n\r\n\r\n\r\n\r\n\r\n\r\n");
			//    		 next_RFID_tag = path[0];
			memcpy(next_RFID_tag, path[0], 10);
		}

	}
	//     int itr = 0;
	//     int num = 0;
	//     path_st = 0;
	//     char buffer_path[5];
	//	 while(rx_buffer2[itr] != "\0"){
	//		 if(rx_buffer2[itr] == "|"){
	//			 path_st = 1;
	//		 }
	//		 if(path_st == 1){
	//			 buffer_path[num++] = rx_buffer2[itr];
	////			 snprintf(buffer_path, sizeof(buffer_path), "qr%s", rx_buffer2[itr]);
	//			 if(rx_buffer2[itr] == "."){
	//				 buffer_path[num-1] = "\0";
	//				 printf("buffer_path: %s\r\n",buffer_path);
	//				 apend(path, buffer_path);
	//				 // clear entire array to zero
	//				 memset(buffer_path, 0, sizeof(buffer_path));
	//			 }
	//		 }
	//
	//		 itr++;
	//	 }
}

void update_path(){
	//	printf("here\r\n");
	pos = RX_BUF_SIZE - __HAL_DMA_GET_COUNTER(&hdma_usart2_rx);
	//	printf("current_tag: %s, RFID_tag: %s", current_RFID_tag,RFID_tag);
	int delta = 0;
	static int old_pos = 0;
	if((pos - old_pos) > 0){
		delta = (pos - old_pos);
	}
	if((pos - old_pos) < 0){
		delta = (pos - old_pos) + RX_BUF_SIZE;
	}
	if((pos - old_pos) == 0){
		delta = 0;
	}
	uint8_t buffer = 0;
	int j;
//	printf("\r\n bufer");
	for(j=0; j<RX_BUF_SIZE; j++){
//		printf("%c",rx_buffer_dma[j]);
		if(j<RX_BUF_SIZE-1){
		if(rx_buffer_dma[j] == '+' && rx_buffer_dma[j+1] == 'R'){
			rx_buffer_dma[j] = 'n';
			old_pos = j;
			buffer = 1;
//			printf("   done");
			break;

		}
		}
		else{
			if(rx_buffer_dma[j] == '+' && rx_buffer_dma[0] == 'R'){
				rx_buffer_dma[j] = 'n';
						old_pos = j;
						buffer = 1;
//						printf("   done");
						break;

					}
		}
	}
//	printf("\r\n");

	int itm = 0;
	int index = 0;
	int new_pose = 0;
	int tail_index = 0;
	//	printf("pos - old_pos ~ delta: %d , %d , %d , %d \r\n",__HAL_DMA_GET_COUNTER(&hdma_usart2_rx),pos,old_pos,delta);

	if(buffer == 1){ // 3
		buffer = 0;
		//		printf("delta: %d \r\n",delta);
		//		printf("pos - old_pos ~ delta: %d , %d , %d , %d \r\n",__HAL_DMA_GET_COUNTER(&hdma_usart2_rx),pos,old_pos,delta);
		while(1){
			index = itm+old_pos;
			//			printf("index: %d | %c \r\n",index,rx_buffer_dma[index]);
			if(index<RX_BUF_SIZE){
				new_pose = itm + old_pos;
				rx_buffer2[itm] = rx_buffer_dma[new_pose];
				tail_index = itm + 1;

			}
			else{
				new_pose = itm - tail_index;
				rx_buffer2[itm] = rx_buffer_dma[new_pose];
			}
			//			printf("while: %d,%d | %c \r\n",itm,new_pose,rx_buffer2[itm]);
			if(rx_buffer_dma[new_pose] == '\n' && itm > 10){
				path_ready = 1;
				//				printf("while: %d,%d | %c \r\n",itm,new_pose,rx_buffer2[itm]);
				itm++;
				old_pos = new_pose + 1;
				if(new_pose == RX_BUF_SIZE){
					old_pos = 0;
				}
				//				printf("pos - old_pos ~ delta: %d , %d , %d , %d \r\n",__HAL_DMA_GET_COUNTER(&hdma_usart2_rx),pos,old_pos,delta);
				break;
			}
			//			printf("a%d\r\n", itm);
			itm++;

		}

	}

	//	printf("here_done %d \r\n",path_ready);

	//	printf("current_tag: %s, RFID_tag: %s", current_RFID_tag,RFID_tag);
	if(path_ready){
		path_ready = 0;
		int itr = 0;
		int num = 0;
		path_st = 0;
		char buffer_path[5];
		while(rx_buffer2[itr] != '#'){
			//			 printf(":%c",rx_buffer2[itr]);
			//			 printf("current_tag: %s, RFID_tag: %s", current_RFID_tag,RFID_tag);
			if(rx_buffer2[itr] == '|'){
				path_st = 1;
			}
			else if(path_st == 1){
				buffer_path[num++] = rx_buffer2[itr];
				//			 snprintf(buffer_path, sizeof(buffer_path), "qr%s", rx_buffer2[itr]);
				if(rx_buffer2[itr] == '.'){
					buffer_path[num-1] = '\0';
					//					 printf("\r\n||\r\n");
					printf("\r\nbuf_p: %s\r\n",buffer_path);
					char tag[5];
					snprintf(tag, sizeof(tag),"qr%s",buffer_path);
					//					 printf("current_tag: %s, RFID_tag: %s", current_RFID_tag,RFID_tag);
//					Lora_Send(tag, sizeof(tag));
					apend(path, tag);
//					HAL_Delay(100);

					//					 printf("path ");
					//					 printf("current_tag: %s, RFID_tag: %s", current_RFID_tag,RFID_tag);
					// clear entire array to zero
					//					 memset(buffer_path, 0, sizeof(buffer_path));
					num = 0;


//										odom(motors_vel[0], motors_vel[1],odometry);
										printf("curent_qr: %s bef\r\n",current_RFID_tag);
										get_qr_xy(current_RFID_tag,teli_data2);
										printf("curent_qr: %s aft\r\n",current_RFID_tag);
//										len = snprintf(teli_data, sizeof(teli_data),"tel,%d,%d,%d,%d,qr%s \0",(int16_t)round(last_odom.x * scale_para),(int16_t)round(last_odom.y * scale_para),(int16_t)round((last_odom.theta)*0.0),rfid_no,buffer_path); // x,y,w,rfidtag
										len = snprintf(teli_data, sizeof(teli_data),"tel,%d,%d,%d,%d,qr%s \0",(int16_t)round(teli_data2[0] * scale_para),(int16_t)round(teli_data2[1] * scale_para),(int16_t)round(current_angle_deg * scale_para_w),rfid_no,buffer_path); // x,y,w,rfidtag
										printf("%s\r\n",teli_data);
										Lora_Send(teli_data, ((uint16_t)len));
				}
			}
			//			 printf("e%d\r\n", itr);
			itr++;
		}
		//		 // clear entire array to zero
		//		 memset(rx_buffer2, 0, sizeof(rx_buffer2));
		//		 printf("current_tag: %s, RFID_tag: %s", current_RFID_tag,RFID_tag);
		arr_trimer(path);
		//		 memset(rx_buffer2, 0, sizeof(rx_buffer2));
		//		 printf("out off path update\r\n");
		//		 printf("current_tag: %s, RFID_tag: %s", current_RFID_tag,RFID_tag);
		//		 printf("out off path update\r\n");
		//		 printf("out off path update\r\n");

	}
	else{
//		int j = 0;
//		char data[64];
//
//							odom(motors_vel[0], motors_vel[1],odometry);
//							int len = snprintf(data, sizeof(data),"tel,%d,%d,%d,%d\0",odometry[0],odometry[1],odometry[2],rfid_no); // x,y,w,rfidtag
//
//							Lora_Send(data, (uint16_t)len);
	}
}

int32_t* diff_drive_eqn(uint8_t msg_vel[2]) {
	static int32_t motors_vel[2];

	float v = (float)msg_vel[0];   // linear velocity
	float w = (float)msg_vel[1];   // angular velocity

	float v_l = v - (w * WHEEL_BASE / 2.0f);
	float v_r = v + (w * WHEEL_BASE / 2.0f);

	motors_vel[0] = (int32_t)v_l;  // left wheel
	motors_vel[1] = (int32_t)v_r;  // right wheel

	return motors_vel;
}

/* USER CODE END 0 */

/**
 * @brief  The application entry point.
 * @retval int
 */
int main(void)
{

	/* USER CODE BEGIN 1 */

	/* USER CODE END 1 */

	/* MCU Configuration--------------------------------------------------------*/

	/* Reset of all peripherals, Initializes the Flash interface and the Systick. */
	HAL_Init();

	/* USER CODE BEGIN Init */

	/* USER CODE END Init */

	/* Configure the system clock */
	SystemClock_Config();

	/* USER CODE BEGIN SysInit */

	/* USER CODE END SysInit */

	/* Initialize all configured peripherals */
	MX_GPIO_Init();
	MX_DMA_Init();
	MX_USART1_UART_Init();
	MX_USART2_UART_Init();
	MX_USB_DEVICE_Init();
	/* USER CODE BEGIN 2 */
	//  Motor_Init(ID_M1, ID_M2);  // Motor1 = Node1, Motor2 = Node2

	// LED blink sequence
	for(int i = 0; i < 4; i++) {
		HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_RESET); // LED ON
		printf("LED ON check\r\n");
		HAL_Delay(500);
		HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_SET);   // LED OFF
		printf("LED OFF check.\r\n");
		HAL_Delay(500);
	}
	HAL_Delay(100);
	HAL_UART_Receive_DMA(&huart2, rx_buffer_dma, RX_BUF_SIZE);
	printf("Initialized!........... \r\n");

	// Start interrupt-based receive
	Py_Receive_IT_Start();
	//       LoRa_Receive_IT_Start2();
	init_controler();

	char data[22] = "AT+PARAMETER=8,8,1,4\r\n";



						if(HAL_UART_Transmit(&huart2, (uint8_t*)data, sizeof(data), HAL_MAX_DELAY) == HAL_OK)
								{
						//			printf("%d\n",strlen(msg));
									printf("Set: %s\r\n", data);
								}
								else
								{
									printf("PARAMETER Set Transmission failed!\r\n");
								}
	printf("done!........... \r\n");
	/* USER CODE END 2 */

	/* Infinite loop */
	/* USER CODE BEGIN WHILE */
	while (1)
	{
		if (msg_ready)
		{
			msg_ready = 0;

			// update variables
			//	    printf("Received: %s", rx_buffer);
			//	  	printf("\r\n");
			//	  	printf("current_tag: %s", current_RFID_tag);
			//	  	printf("next_tag: %s", next_RFID_tag);
			//	  	printf("\r\n");
			//	  	int desision1 = strcmp(current_RFID_tag, next_RFID_tag);
			//	  	int desision2 = strcmp(current_RFID_tag, "qr1");
			//	  	printf("desision1: %d, desision2: %d ", desision1, desision2);
			//	  	printf("\r\n");

			update_vars();
			//	  	int i;
			//	    printf("Front Array: ");
			//	    for (i = 0; i < 12; i++) {
			//	        printf("%d ", front_array[i]);
			//	     }
			//	     printf(" | ");
			//
			//	     printf("Back Array: ");
			//	     for (i = 0; i < 12; i++) {
			//	         printf("%d ", back_array[i]);
			//	     }
			//	     printf(" | ");
			//
			//	     printf("RFID Tag: %s\r\n", RFID_tag);


			current_angle_deg = calculate_robot_angle(front_array, back_array, rfid_no);
			current_angle_rad = current_angle_deg * (3.14/180);
//			printf("curent_angle = %d\r\n",(int)round(current_angle_deg));
//			printf("current_qr: %s , next_qr: %s \r\n",current_RFID_tag,next_RFID_tag); // @suppress("Float formatting support")
			float* velocities = Apex_Bot_move(next_RFID_tag,current_RFID_tag,current_angle_rad); // current_angle_rad
			msg_vel[0] = (uint8_t)round(velocities[0]);
			msg_vel[1] = (uint8_t)((round(velocities[1])+100));
			odom_vel[0] = velocities[0];
			odom_vel[1] = velocities[1];

			motors_vel = diff_drive_eqn(msg_vel);

			//	  	msg_hello[0] = 0;
			//	  	msg_hello[1] = 30;

			// send cmd_vel
			py_Send(msg_vel, 2);
			//	  	Motor_SendVelocityCommand(ID_M1, motors_vel[0]);
			//	  	Motor_SendVelocityCommand(ID_M2, motors_vel[1]);
			//	  	printf("Sent: v:%d , w:%d\r\n",msg_hello[0],msg_hello[1]);
			//	  	arr_print(path);
			//	  	printf("done\r\n");
		}
		//	  printf("path: %s",path);
		if (HAL_GetTick() - last_update >= 50)  // 1000 ms = 1 second
		{
			update_path();  // process all new bytes received so far
			last_update = HAL_GetTick();
		}

		updateOdometry(odom_vel[0], odom_vel[1], &last_odom);

//		if (HAL_GetTick() - last_update2 >= 500)  // 1000 ms = 1 second
//				{
//					last_update2 = HAL_GetTick();
//					char data[24];
//
//					odom(motors_vel[0], motors_vel[1],odometry);
//					int len = snprintf(data, sizeof(data),"AT+PARAMETER=7,9,1,4",odometry[0],odometry[1],odometry[2],rfid_no); // x,y,w,rfidtag
//
//					Lora_Send(data, (uint16_t)len);
//				}
		//	  HAL_Delay(10);

		//	  // Read feedback from both motors
		//	  uint16_t status1, status2;
		//	  int32_t velocity1, velocity2;
		//
		//	  Motor_GetFeedback(1, &status1, &velocity1);
		//	  Motor_GetFeedback(2, &status2, &velocity2);
		//
		//	  // Error monitoring
		//	   if ((status1 & 0x0800) != 0) { // Fault bit
		//	      Motor_Disable(1);
		//	  // Handle fault...
		//	          }
		//
		//	  if ((status2 & 0x0800) != 0) { // Fault bit
		//	      Motor_Disable(2);
		//	  // Handle fault...
		//	     }

		//	  printf("here2");
		//	  HAL_Delay(5);
		//	  HAL_GPIO_TogglePin(GPIOC, GPIO_PIN_13);
		//	  printf("here3\r\n");
		/* USER CODE END WHILE */

		/* USER CODE BEGIN 3 */
	}
	/* USER CODE END 3 */
}

/**
 * @brief System Clock Configuration
 * @retval None
 */
void SystemClock_Config(void)
{
	RCC_OscInitTypeDef RCC_OscInitStruct = {0};
	RCC_ClkInitTypeDef RCC_ClkInitStruct = {0};

	/** Configure the main internal regulator output voltage
	 */
	__HAL_RCC_PWR_CLK_ENABLE();
	__HAL_PWR_VOLTAGESCALING_CONFIG(PWR_REGULATOR_VOLTAGE_SCALE1);

	/** Initializes the RCC Oscillators according to the specified parameters
	 * in the RCC_OscInitTypeDef structure.
	 */
	RCC_OscInitStruct.OscillatorType = RCC_OSCILLATORTYPE_HSE;
	RCC_OscInitStruct.HSEState = RCC_HSE_ON;
	RCC_OscInitStruct.PLL.PLLState = RCC_PLL_ON;
	RCC_OscInitStruct.PLL.PLLSource = RCC_PLLSOURCE_HSE;
	RCC_OscInitStruct.PLL.PLLM = 15;
	RCC_OscInitStruct.PLL.PLLN = 144;
	RCC_OscInitStruct.PLL.PLLP = RCC_PLLP_DIV4;
	RCC_OscInitStruct.PLL.PLLQ = 5;
	if (HAL_RCC_OscConfig(&RCC_OscInitStruct) != HAL_OK)
	{
		Error_Handler();
	}

	/** Initializes the CPU, AHB and APB buses clocks
	 */
	RCC_ClkInitStruct.ClockType = RCC_CLOCKTYPE_HCLK|RCC_CLOCKTYPE_SYSCLK
			|RCC_CLOCKTYPE_PCLK1|RCC_CLOCKTYPE_PCLK2;
	RCC_ClkInitStruct.SYSCLKSource = RCC_SYSCLKSOURCE_PLLCLK;
	RCC_ClkInitStruct.AHBCLKDivider = RCC_SYSCLK_DIV1;
	RCC_ClkInitStruct.APB1CLKDivider = RCC_HCLK_DIV2;
	RCC_ClkInitStruct.APB2CLKDivider = RCC_HCLK_DIV1;

	if (HAL_RCC_ClockConfig(&RCC_ClkInitStruct, FLASH_LATENCY_1) != HAL_OK)
	{
		Error_Handler();
	}
}

/**
 * @brief USART1 Initialization Function
 * @param None
 * @retval None
 */
static void MX_USART1_UART_Init(void)
{

	/* USER CODE BEGIN USART1_Init 0 */

	/* USER CODE END USART1_Init 0 */

	/* USER CODE BEGIN USART1_Init 1 */

	/* USER CODE END USART1_Init 1 */
	huart1.Instance = USART1;
	huart1.Init.BaudRate = 115200;
	huart1.Init.WordLength = UART_WORDLENGTH_8B;
	huart1.Init.StopBits = UART_STOPBITS_1;
	huart1.Init.Parity = UART_PARITY_NONE;
	huart1.Init.Mode = UART_MODE_TX_RX;
	huart1.Init.HwFlowCtl = UART_HWCONTROL_NONE;
	huart1.Init.OverSampling = UART_OVERSAMPLING_16;
	if (HAL_UART_Init(&huart1) != HAL_OK)
	{
		Error_Handler();
	}
	/* USER CODE BEGIN USART1_Init 2 */
	HAL_NVIC_SetPriority(USART1_IRQn,0,0);
	HAL_NVIC_EnableIRQ(USART1_IRQn);
	/* USER CODE END USART1_Init 2 */

}

/**
 * @brief USART2 Initialization Function
 * @param None
 * @retval None
 */
static void MX_USART2_UART_Init(void)
{

	/* USER CODE BEGIN USART2_Init 0 */

	/* USER CODE END USART2_Init 0 */

	/* USER CODE BEGIN USART2_Init 1 */

	/* USER CODE END USART2_Init 1 */
	huart2.Instance = USART2;
	huart2.Init.BaudRate = 115200;
	huart2.Init.WordLength = UART_WORDLENGTH_8B;
	huart2.Init.StopBits = UART_STOPBITS_1;
	huart2.Init.Parity = UART_PARITY_NONE;
	huart2.Init.Mode = UART_MODE_TX_RX;
	huart2.Init.HwFlowCtl = UART_HWCONTROL_NONE;
	huart2.Init.OverSampling = UART_OVERSAMPLING_16;
	if (HAL_UART_Init(&huart2) != HAL_OK)
	{
		Error_Handler();
	}
	/* USER CODE BEGIN USART2_Init 2 */
	//  HAL_NVIC_SetPriority(USART2_IRQn,0,0);
	//    HAL_NVIC_EnableIRQ(USART2_IRQn);
	/* USER CODE END USART2_Init 2 */

}

/**
 * Enable DMA controller clock
 */
static void MX_DMA_Init(void)
{

	/* DMA controller clock enable */
	__HAL_RCC_DMA1_CLK_ENABLE();

	/* DMA interrupt init */
	/* DMA1_Stream5_IRQn interrupt configuration */
	HAL_NVIC_SetPriority(DMA1_Stream5_IRQn, 5, 5);
	HAL_NVIC_EnableIRQ(DMA1_Stream5_IRQn);
	/* DMA1_Stream6_IRQn interrupt configuration */
	HAL_NVIC_SetPriority(DMA1_Stream6_IRQn, 5, 5);
	HAL_NVIC_EnableIRQ(DMA1_Stream6_IRQn);

}

/**
 * @brief GPIO Initialization Function
 * @param None
 * @retval None
 */
static void MX_GPIO_Init(void)
{
	GPIO_InitTypeDef GPIO_InitStruct = {0};
	/* USER CODE BEGIN MX_GPIO_Init_1 */

	/* USER CODE END MX_GPIO_Init_1 */

	/* GPIO Ports Clock Enable */
	__HAL_RCC_GPIOC_CLK_ENABLE();
	__HAL_RCC_GPIOH_CLK_ENABLE();
	__HAL_RCC_GPIOA_CLK_ENABLE();

	/*Configure GPIO pin Output Level */
	HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_RESET);

	/*Configure GPIO pin : PC13 */
	GPIO_InitStruct.Pin = GPIO_PIN_13;
	GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
	GPIO_InitStruct.Pull = GPIO_NOPULL;
	GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
	HAL_GPIO_Init(GPIOC, &GPIO_InitStruct);

	/* USER CODE BEGIN MX_GPIO_Init_2 */

	/* USER CODE END MX_GPIO_Init_2 */
}

/* USER CODE BEGIN 4 */
int _write(int file, char *ptr, int len)
{
	CDC_Transmit_FS((uint8_t*)ptr, len);
	return len;
}
/* USER CODE END 4 */

/**
 * @brief  This function is executed in case of error occurrence.
 * @retval None
 */
void Error_Handler(void)
{
	/* USER CODE BEGIN Error_Handler_Debug */
	/* User can add his own implementation to report the HAL error return state */
	__disable_irq();
	while (1)
	{
	}
	/* USER CODE END Error_Handler_Debug */
}
#ifdef USE_FULL_ASSERT
/**
 * @brief  Reports the name of the source file and the source line number
 *         where the assert_param error has occurred.
 * @param  file: pointer to the source file name
 * @param  line: assert_param error line source number
 * @retval None
 */
void assert_failed(uint8_t *file, uint32_t line)
{
	/* USER CODE BEGIN 6 */
	/* User can add his own implementation to report the file name and line number,
     ex: printf("Wrong parameters value: file %s on line %d\r\n", file, line) */
	/* USER CODE END 6 */
}
#endif /* USE_FULL_ASSERT */
