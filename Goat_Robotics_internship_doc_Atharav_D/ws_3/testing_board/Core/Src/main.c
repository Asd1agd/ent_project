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

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */
#include <stdio.h>
#include <string.h>
#include <stdarg.h>  // ✅ Added for va_list
/* USER CODE END Includes */

/* Private typedef -----------------------------------------------------------*/
/* USER CODE BEGIN PTD */
// RFID Data Structure
typedef struct {
  uint32_t tag_id;           // 32-bit tag ID
  uint8_t field_strength;    // Field strength 0-28
  uint8_t data[8];           // Complete 8-byte data
  uint8_t detection_status;  // 0: detected, 1: not detected
  uint8_t data_valid;        // 1 if data is valid
} RFID_Data_t;
/* USER CODE END PTD */

/* Private define ------------------------------------------------------------*/
/* USER CODE BEGIN PD */
#define RFID_CAN_ID 0x102    // Default RFID sensor node ID
/* USER CODE END PD */

/* Private macro -------------------------------------------------------------*/
/* USER CODE BEGIN PM */
/* USER CODE END PM */

/* Private variables ---------------------------------------------------------*/
CAN_HandleTypeDef hcan1;

UART_HandleTypeDef huart5;

/* USER CODE BEGIN PV */
RFID_Data_t rfid_data;
volatile uint8_t can_rx_complete = 0;
uint8_t can_rx_buffer[16];  // Buffer for 2 frames (8 bytes each)
uint8_t current_frame = 0;
/* USER CODE END PV */

/* Private function prototypes -----------------------------------------------*/
void SystemClock_Config(void);
static void MX_GPIO_Init(void);
static void MX_CAN1_Init(void);
static void MX_UART5_Init(void);
/* USER CODE BEGIN PFP */
void safe_printf(const char *format, ...);
void CAN1_Start_Reception(void);
void CAN_Initialize_Filter(void);
void Parse_RFID_Data(uint8_t* frame1, uint8_t* frame2);
void Print_RFID_Data(void);
/* USER CODE END PFP */

/* Private user code ---------------------------------------------------------*/
/* USER CODE BEGIN 0 */

// Safe UART print function
void safe_printf(const char *format, ...) {
  char buffer[128];
  va_list args;
  va_start(args, format);
  int len = vsnprintf(buffer, sizeof(buffer), format, args);
  va_end(args);

  if (len > 0) {
    HAL_UART_Transmit(&huart5, (uint8_t*)buffer, len, 1000);
  }
}

// CAN Reception Complete Callback
void HAL_CAN_RxFifo0MsgPendingCallback(CAN_HandleTypeDef *hcan) {
  if(hcan->Instance == CAN1) {
	safe_printf("RFID CAN interupt \r\n");
    CAN_RxHeaderTypeDef RxHeader;
    uint8_t RxData[8];

    if(HAL_CAN_GetRxMessage(hcan, CAN_RX_FIFO0, &RxHeader, RxData) == HAL_OK) {
    	 safe_printf("RxData:%u, %u, %u, %u, %u, %u, %u, %u \r\n",RxData[0], RxData[1], RxData[2], RxData[3], RxData[4], RxData[5], RxData[6], RxData[7]);
      // Check if this is from our RFID sensor
      if(RxHeader.StdId == RFID_CAN_ID) {
        // Store the frame based on first byte
        if(RxData[0] == 0x01) {
          // Frame 1
          memcpy(&can_rx_buffer[0], RxData, 8);
          current_frame = 1;
          safe_printf("RFID Frame 1 Received\r\n");
        }
        else if(RxData[0] == 0x02 && current_frame == 1) {
          // Frame 2 (only valid if we already have frame 1)
          memcpy(&can_rx_buffer[8], RxData, 8);
          Parse_RFID_Data(&can_rx_buffer[0], &can_rx_buffer[8]);
          can_rx_complete = 1;
          current_frame = 0;
          safe_printf("RFID Frame 2 Received - Data Complete\r\n");
        }
        else {
          current_frame = 0;  // Reset if unexpected frame
          safe_printf("RFID Frame Received - Data error \r\n");
        }
      }
    }
  }
}

// Parse RFID data from two CAN frames
void Parse_RFID_Data(uint8_t* frame1, uint8_t* frame2) {
  // Frame 1: [01, 0, 0, Strength, Data1, Data2, Data3, Data4]
  // Frame 2: [02, 0, 0, Strength, Data5, Data6, Data7, Data8]

  rfid_data.field_strength = frame1[3];  // Same in both frames
  rfid_data.detection_status = (rfid_data.field_strength > 0) ? 0 : 1;

  // Extract all 8 data bytes
  rfid_data.data[0] = frame1[4];  // Data1
  rfid_data.data[1] = frame1[5];  // Data2
  rfid_data.data[2] = frame1[6];  // Data3
  rfid_data.data[3] = frame1[7];  // Data4
  rfid_data.data[4] = frame2[4];  // Data5
  rfid_data.data[5] = frame2[5];  // Data6
  rfid_data.data[6] = frame2[6];  // Data7
  rfid_data.data[7] = frame2[7];  // Data8

  // Calculate Tag ID from first 4 bytes (Data1 is highest byte)
  rfid_data.tag_id = (rfid_data.data[0] << 24) |
                    (rfid_data.data[1] << 16) |
                    (rfid_data.data[2] << 8) |
                    (rfid_data.data[3] << 0);

  rfid_data.data_valid = 1;
}

// Print RFID data
void Print_RFID_Data(void) {
  if(!rfid_data.data_valid) {
    safe_printf("No valid RFID data\r\n");
    return;
  }

  safe_printf("\r\n=== RFID Sensor Data ===\r\n");
  safe_printf("Tag ID: %lu (0x%08lX)\r\n", rfid_data.tag_id, rfid_data.tag_id);
  safe_printf("Detection: %s\r\n", rfid_data.detection_status ? "Not Detected" : "Detected");
  safe_printf("Field Strength: %d/28\r\n", rfid_data.field_strength);
  safe_printf("Raw Data: ");
  for(int i = 0; i < 8; i++) {
    safe_printf("%02X ", rfid_data.data[i]);
  }
  safe_printf("\r\n");
  safe_printf("==========================\r\n");
}

// Initialize CAN filter for RFID sensor
void CAN_Initialize_Filter(void) {
  CAN_FilterTypeDef canfilter;

  // Configure filter to accept messages from RFID sensor (ID 0x102)
  canfilter.FilterBank = 0;
  canfilter.FilterMode = CAN_FILTERMODE_IDMASK;
  canfilter.FilterScale = CAN_FILTERSCALE_32BIT;
  canfilter.FilterIdHigh = (RFID_CAN_ID << 5) & 0xFFFF;  // Standard ID in high bits
  canfilter.FilterIdLow = 0x0000;
  canfilter.FilterMaskIdHigh = 0x7FF << 5;  // Check all 11 bits of standard ID
  canfilter.FilterMaskIdLow = 0x0000;
  canfilter.FilterFIFOAssignment = CAN_RX_FIFO0;
  canfilter.FilterActivation = ENABLE;
  canfilter.SlaveStartFilterBank = 14;

  if(HAL_CAN_ConfigFilter(&hcan1, &canfilter) != HAL_OK) {
    safe_printf("CAN Filter Error!\r\n");
  } else {
    safe_printf("CAN Filter Configured for RFID Sensor (ID: 0x%03X)\r\n", RFID_CAN_ID);
  }
}

// Start CAN reception
void CAN1_Start_Reception(void) {
  // Start CAN1
  if(HAL_CAN_Start(&hcan1) != HAL_OK) {
    safe_printf("CAN1 Start Error!\r\n");
    return;
  }
  safe_printf("CAN1 Started Successfully!\r\n");

  // Activate RX notification
  if(HAL_CAN_ActivateNotification(&hcan1, CAN_IT_RX_FIFO0_MSG_PENDING) != HAL_OK) {
    safe_printf("CAN1 RX Notification Error!\r\n");
  } else {
    safe_printf("CAN1 RX Notification Activated!\r\n");
  }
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
  MX_CAN1_Init();
  MX_UART5_Init();
  /* USER CODE BEGIN 2 */
  // LED blink sequence for initialization
  for(int i = 0; i < 3; i++) {
    HAL_GPIO_WritePin(GPIOD, GPIO_PIN_4, GPIO_PIN_RESET); // LED ON
    safe_printf("Initializing... LED ON %d\r\n", i+1);
    HAL_Delay(300);
    HAL_GPIO_WritePin(GPIOD, GPIO_PIN_4, GPIO_PIN_SET);   // LED OFF
    HAL_Delay(300);
  }

  safe_printf("RFID Sensor Reader Initialized!\r\n");
  safe_printf("Sensor Node ID: 0x%03X\r\n", RFID_CAN_ID);
  safe_printf("CAN Baud Rate: 250 kbps\r\n");

  // Initialize RFID data structure
  memset(&rfid_data, 0, sizeof(rfid_data));
  rfid_data.data_valid = 0;

  // Initialize CAN filter for RFID sensor
  CAN_Initialize_Filter();

  // Start CAN reception
  CAN1_Start_Reception();

  safe_printf("Waiting for RFID sensor data...\r\n");
  safe_printf("================================\r\n");

  /* USER CODE END 2 */

  /* Infinite loop */
  /* USER CODE BEGIN WHILE */
  while (1)
  {
    // Check if new RFID data is available
    if(can_rx_complete) {
      HAL_GPIO_WritePin(GPIOD, GPIO_PIN_4, GPIO_PIN_RESET); // LED ON when data received

      Print_RFID_Data();

      can_rx_complete = 0;
      rfid_data.data_valid = 0;  // Reset for next data

      HAL_GPIO_WritePin(GPIOD, GPIO_PIN_4, GPIO_PIN_SET);   // LED OFF
    }

    HAL_Delay(100);  // Small delay to prevent overwhelming the UART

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
  RCC_OscInitStruct.OscillatorType = RCC_OSCILLATORTYPE_HSI;
  RCC_OscInitStruct.HSIState = RCC_HSI_ON;
  RCC_OscInitStruct.HSICalibrationValue = RCC_HSICALIBRATION_DEFAULT;
  RCC_OscInitStruct.PLL.PLLState = RCC_PLL_NONE;
  if (HAL_RCC_OscConfig(&RCC_OscInitStruct) != HAL_OK)
  {
    Error_Handler();
  }

  /** Initializes the CPU, AHB and APB buses clocks
  */
  RCC_ClkInitStruct.ClockType = RCC_CLOCKTYPE_HCLK|RCC_CLOCKTYPE_SYSCLK
                              |RCC_CLOCKTYPE_PCLK1|RCC_CLOCKTYPE_PCLK2;
  RCC_ClkInitStruct.SYSCLKSource = RCC_SYSCLKSOURCE_HSI;
  RCC_ClkInitStruct.AHBCLKDivider = RCC_SYSCLK_DIV1;
  RCC_ClkInitStruct.APB1CLKDivider = RCC_HCLK_DIV2;
  RCC_ClkInitStruct.APB2CLKDivider = RCC_HCLK_DIV2;

  if (HAL_RCC_ClockConfig(&RCC_ClkInitStruct, FLASH_LATENCY_0) != HAL_OK)
  {
    Error_Handler();
  }
}

/**
  * @brief CAN1 Initialization Function
  * @param None
  * @retval None
  */
static void MX_CAN1_Init(void)
{

  /* USER CODE BEGIN CAN1_Init 0 */

  /* USER CODE END CAN1_Init 0 */

  /* USER CODE BEGIN CAN1_Init 1 */

  /* USER CODE END CAN1_Init 1 */
  hcan1.Instance = CAN1;
  hcan1.Init.Prescaler = 16;
  hcan1.Init.Mode = CAN_MODE_NORMAL;
  hcan1.Init.SyncJumpWidth = CAN_SJW_1TQ;
  hcan1.Init.TimeSeg1 = CAN_BS1_1TQ;
  hcan1.Init.TimeSeg2 = CAN_BS2_1TQ;
  hcan1.Init.TimeTriggeredMode = DISABLE;
  hcan1.Init.AutoBusOff = DISABLE;
  hcan1.Init.AutoWakeUp = DISABLE;
  hcan1.Init.AutoRetransmission = DISABLE;
  hcan1.Init.ReceiveFifoLocked = DISABLE;
  hcan1.Init.TransmitFifoPriority = DISABLE;
  if (HAL_CAN_Init(&hcan1) != HAL_OK)
  {
    Error_Handler();
  }
  /* USER CODE BEGIN CAN1_Init 2 */

  /* USER CODE END CAN1_Init 2 */

}

/**
  * @brief UART5 Initialization Function
  * @param None
  * @retval None
  */
static void MX_UART5_Init(void)
{

  /* USER CODE BEGIN UART5_Init 0 */

  /* USER CODE END UART5_Init 0 */

  /* USER CODE BEGIN UART5_Init 1 */

  /* USER CODE END UART5_Init 1 */
  huart5.Instance = UART5;
  huart5.Init.BaudRate = 115200;
  huart5.Init.WordLength = UART_WORDLENGTH_8B;
  huart5.Init.StopBits = UART_STOPBITS_1;
  huart5.Init.Parity = UART_PARITY_NONE;
  huart5.Init.Mode = UART_MODE_TX_RX;
  huart5.Init.HwFlowCtl = UART_HWCONTROL_NONE;
  huart5.Init.OverSampling = UART_OVERSAMPLING_16;
  if (HAL_UART_Init(&huart5) != HAL_OK)
  {
    Error_Handler();
  }
  /* USER CODE BEGIN UART5_Init 2 */

  /* USER CODE END UART5_Init 2 */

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
  __HAL_RCC_GPIOA_CLK_ENABLE();
  __HAL_RCC_GPIOC_CLK_ENABLE();
  __HAL_RCC_GPIOD_CLK_ENABLE();

  /*Configure GPIO pin Output Level */
  HAL_GPIO_WritePin(GPIOD, GPIO_PIN_4, GPIO_PIN_RESET);

  /*Configure GPIO pin : PD4 */
  GPIO_InitStruct.Pin = GPIO_PIN_4;
  GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
  HAL_GPIO_Init(GPIOD, &GPIO_InitStruct);

  /* USER CODE BEGIN MX_GPIO_Init_2 */

  /* USER CODE END MX_GPIO_Init_2 */
}

/* USER CODE BEGIN 4 */
//// CAN MSP Initialization - ✅ Fixed: This should be outside any function
//void HAL_CAN_MspInit(CAN_HandleTypeDef* canHandle)
//{
//  GPIO_InitTypeDef GPIO_InitStruct = {0};
//  if(canHandle->Instance==CAN1)
//  {
//    /* CAN1 clock enable */
//    __HAL_RCC_CAN1_CLK_ENABLE();
//
//    __HAL_RCC_GPIOB_CLK_ENABLE();
//    /**CAN1 GPIO Configuration
//    PB8     ------> CAN1_RX
//    PB9     ------> CAN1_TX
//    */
//    GPIO_InitStruct.Pin = GPIO_PIN_8|GPIO_PIN_9;
//    GPIO_InitStruct.Mode = GPIO_MODE_AF_PP;
//    GPIO_InitStruct.Pull = GPIO_NOPULL;
//    GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_VERY_HIGH;
//    GPIO_InitStruct.Alternate = GPIO_AF9_CAN1;
//    HAL_GPIO_Init(GPIOB, &GPIO_InitStruct);
//
//    /* CAN1 interrupt Init */
//    HAL_NVIC_SetPriority(CAN1_RX0_IRQn, 0, 0);
//    HAL_NVIC_EnableIRQ(CAN1_RX0_IRQn);
//  }
//}

// ITM function for printf - ✅ Keep this if using debug
int _write(int file, char *ptr, int len)
{
	int i = 0;
  for (i = 0; i < len; i++)
  {
    ITM_SendChar(*ptr++);
  }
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
