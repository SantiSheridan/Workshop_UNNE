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

/* USER CODE END Includes */

/* Private typedef -----------------------------------------------------------*/
/* USER CODE BEGIN PTD */

/* USER CODE END PTD */

/* Private define ------------------------------------------------------------*/
/* USER CODE BEGIN PD */

/* USER CODE END PD */

/* Private macro -------------------------------------------------------------*/
/* USER CODE BEGIN PM */

/* USER CODE END PM */

/* Private variables ---------------------------------------------------------*/
UART_HandleTypeDef huart2;

/* USER CODE BEGIN PV */

/* USER CODE END PV */

/* Private function prototypes -----------------------------------------------*/

/* USER CODE BEGIN PFP */
int a[5] = { 0xAAAAAAAA, 0xBBBBBBBB, 0xCCCCCCCC, 0xDDDDDDDD, 0xEEEEEEEE }; // Variable Global Inicializada (.data + .const) RAM + FLASH
const int b[5] = { 0x11111111, 0x22222222, 0x33333333, 0x44444444, 0x55555555 };   // Variable Constante (.const) FLASH
int c[5]; // Variable  Global no Inicializada (.bss)RAM

/* USER CODE END PFP */

/* Private user code ---------------------------------------------------------*/
/* USER CODE BEGIN 0 */

/* USER CODE END 0 */

/**
  * @brief  The application entry point.
  * @retval int
  */
int main(void)
{

  /* USER CODE BEGIN 1 */
  int d[5] = { 0xAAAAAAAA, 0xAAAAAAAA, 0xAAAAAAAA, 0xAAAAAAAA, 0xAAAAAAAA }; // Variable  Local Inicializada (.stack + .const) RAM + FLASH
  static int e[5] = { 0x66666666, 0x77777777, 0x88888888, 0x99999999, 0x00000001}; // Variable Estatica Inicializada (.data + .const) RAM + FLASH

  /* USER CODE END 1 */
  int iter = 0, sum = 0; // Variables Locales inicializadas (.stack) RAM
  for (iter = 0; iter<5; iter++) { // Program code {.text) FLASH
	  sum += a[iter] + b[iter] + c[iter] + d[iter] + e[iter]; // Codigo (.text) FLASH
  }
  /* MCU Configuration--------------------------------------------------------*/

  /* USER CODE BEGIN Init */

  /* USER CODE END Init */

  /* USER CODE BEGIN SysInit */

  /* USER CODE END SysInit */

  /* USER CODE BEGIN 2 */

  /* USER CODE END 2 */

  /* Infinite loop */
  /* USER CODE BEGIN WHILE */
  while (1)
  {
    /* USER CODE END WHILE */
	for (iter=sum; iter>0; iter--); //Delay
    /* USER CODE BEGIN 3 */
  }
  /* USER CODE END 3 */
}
