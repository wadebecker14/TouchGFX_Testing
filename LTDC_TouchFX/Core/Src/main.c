/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.c
  * @brief          : Main program body
  ******************************************************************************
  * @attention
  *
  * <h2><center>&copy; Copyright (c) 2020 STMicroelectronics.
  * All rights reserved.</center></h2>
  *
  * This software component is licensed by ST under BSD 3-Clause license,
  * the "License"; You may not use this file except in compliance with the
  * License. You may obtain a copy of the License at:
  *                        opensource.org/licenses/BSD-3-Clause
  *
  ******************************************************************************
  */
/* USER CODE END Header */
/* Includes ------------------------------------------------------------------*/
#include "main.h"
#include "adc.h"
#include "crc.h"
#include "dac.h"
#include "dma.h"
#include "dma2d.h"
#include "ltdc.h"
#include "tim.h"
#include "usart.h"
#include "gpio.h"
#include "fmc.h"
#include "app_touchgfx.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */
#include "BSP_SDRAM.h"
#include "BSP_RGB_LCD.h"
#include "GT911.h"
#include <string.h>
#include <stdio.h>
#include <math.h>
/* USER CODE END Includes */

/* Private typedef -----------------------------------------------------------*/
/* USER CODE BEGIN PTD */
extern UART_HandleTypeDef huart1;
extern UART_HandleTypeDef huart3;
extern DAC_HandleTypeDef  hdac1;
extern ADC_HandleTypeDef  hadc1;
extern TIM_HandleTypeDef htim1;
//extern TIM_HandleTypeDef htim1; // Timer handle
//extern DMA_HandleTypeDef hdma_adc1;

/* USER CODE END PTD */

/* Private define ------------------------------------------------------------*/
/* USER CODE BEGIN PD */
//__IO uint16_t ADC_Result; // Variable to store ADC result
// Array of digital values corresponding to 0V, 1V, 2V, 3V
//__IO uint32_t DAC_OUT[4] = {0, 1241, 2482, 3723}; // Calculated using VOUT = DOR * (VREF / 4096)
//uint8_t i = 0;
int8_t leds[3];
int8_t btnCnt;
int ADC_Result;
uint32_t adcBuffer[4]; // Buffer to store ADC results
float voltage1; // Convert to voltage
float voltage2; // Convert to voltage
float voltage3; // Convert to voltage
float voltage4; // Convert to voltage
/* USER CODE END PD */

/* Private macro -------------------------------------------------------------*/
/* USER CODE BEGIN PM */

/* USER CODE END PM */

/* Private variables ---------------------------------------------------------*/

/* USER CODE BEGIN PV */

/* USER CODE END PV */

/* Private function prototypes -----------------------------------------------*/
void SystemClock_Config(void);
/* USER CODE BEGIN PFP */
#define PRINTF2UART2 int __io_putchar(int myData)

void startAnalog()
{
	// Start the DAC
	HAL_DAC_Start(&hdac1, DAC_CHANNEL_1);
	// Start ADC with DMA
	HAL_ADC_Start(&hadc1);
	// Start PWM on Timer1
	HAL_TIM_PWM_Start(&htim1, TIM_CHANNEL_4);
	TIM1->CCR4 = 500;
}
/* USER CODE END PFP */

/* Private user code ---------------------------------------------------------*/
/* USER CODE BEGIN 0 */
extern GT911_Dev Dev_Now;
/* USER CODE END 0 */

/**
  * @brief  The application entry point.
  * @retval int
  */
int main(void)
{

  /* USER CODE BEGIN 1 */
uint8_t str[30];
int8_t  strLen;
int dacSetValue;
int ticks;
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
  MX_FMC_Init();
  MX_LTDC_Init();
  MX_DMA2D_Init();
  MX_CRC_Init();
  MX_USART3_UART_Init();
  MX_ADC1_Init();
  MX_DAC1_Init();
  MX_USART1_UART_Init();
  MX_TIM1_Init();
  MX_TouchGFX_Init();
  /* USER CODE BEGIN 2 */
  printf("******** LTDC Example ********\r\n");
  HAL_GPIO_WritePin (DISP_GPIO_Port, DISP_Pin, GPIO_PIN_SET);
  BSP_LCD_Init();
  HAL_Delay(50);

//  startAnalog();
  /* USER CODE END 2 */

  /* Infinite loop */
  /* USER CODE BEGIN WHILE */
  while (1)
  {
	  if(leds[0] == 1)
	  {
		  HAL_GPIO_WritePin(LD1_GPIO_Port, LD1_Pin, GPIO_PIN_SET);
	  }
	  else
	  {
		  HAL_GPIO_WritePin(LD1_GPIO_Port, LD1_Pin, GPIO_PIN_RESET);
	  }
	  if(leds[1] == 1)
	  {
		  HAL_GPIO_WritePin(LD2_GPIO_Port, LD2_Pin, GPIO_PIN_SET);
	  }
	  else
	  {
		  HAL_GPIO_WritePin(LD2_GPIO_Port, LD2_Pin, GPIO_PIN_RESET);
	  }
	  if(leds[2] == 1)
	  {
		  HAL_GPIO_WritePin(LD3_GPIO_Port, LD3_Pin, GPIO_PIN_SET);
	  }
	  else
	  {
		  HAL_GPIO_WritePin(LD3_GPIO_Port, LD3_Pin, GPIO_PIN_RESET);
	  }
	  btnCnt = HAL_GPIO_ReadPin(CTR_GPIO_Port, CTR_Pin);

//	  // Start ADC Conversion
//	 // Pass (The ADC Instance, Result Buffer Address, Buffer Length)
	  // Start ADC Conversion
//	HAL_ADC_Start(&hadc1);
//	 // Poll ADC1 Perihperal & TimeOut = 1mSec
//	HAL_ADC_PollForConversion(&hadc1, 1);
//	 // Read The ADC Conversion Result & Map It To PWM DutyCycle
//	adcBuffer[0] = HAL_ADC_GetValue(&hadc1);
////	TIM2->CCR4 = (adcBuffer[0]<<4);
//	HAL_Delay(1);
//	  dacSetValue = rand() % 80000;
//	  if(dacSetValue > 80000){dacSetValue = 0;}
//	  strLen = sprintf((char *)&str, "dacSetValue = %d\r\n", dacSetValue);
//	  HAL_UART_Transmit(&huart3, str, strLen, 100);
//
//	  // Set the DAC output value
//	  HAL_DAC_Stop(&hdac1, DAC_CHANNEL_1);
//	  HAL_DAC_SetValue(&hdac1, DAC_CHANNEL_1, DAC_ALIGN_12B_R, dacSetValue);
//	  HAL_Delay(10);
//	  HAL_DAC_Start(&hdac1, DAC_CHANNEL_1);

//	  printf("ADC Channel 3 %d\r\n", ADC_Result);
//	  strLen = sprintf(&str, "DAC Channel 1 %d\r\n", HAL_DAC_GetValue(&hdac1, DAC_CHANNEL_1));
//	  HAL_UART_Transmit(&huart3, (uint8_t *)&str, strLen, 100);
//	  HAL_Delay(100); // Small delay
	  ticks = HAL_GetTick();
	  if(ticks % 10000)
	  {
		  adcBuffer[0] = (sinf(ticks) * 0.10f * (rand() % 1000)) + 100;
		  adcBuffer[1] = (sinf(ticks) * 0.07f * (rand() % 400)) + 282;
		  adcBuffer[2] = (sinf(ticks) * 0.07f * (rand() % 400)) + 450;
		  adcBuffer[3] = (sinf(ticks) * 0.07f * (rand() % 400)) + 188;
		  voltage1 = adcBuffer[0];//((3300 * adcBuffer[0]) / 4095); // Convert to voltage
		  voltage2 = adcBuffer[1];//((3300 * adcBuffer[1]) / 4095); // Convert to voltage
		  voltage3 = adcBuffer[2];//((3300 * adcBuffer[2]) / 4095); // Convert to voltage
		  voltage4 = adcBuffer[3];//((3300 * adcBuffer[2]) / 4095); // Convert to voltage
	  }

//	  strLen = sprintf(&str, "ADC Channels %f, %f, %f\r\n", voltage1, voltage2, voltage3);// * 3300/65535);
//	  HAL_UART_Transmit(&huart3, (uint8_t *)&str, strLen, 100);
//      ADC_Result = voltage1;
    /* USER CODE END WHILE */

  MX_TouchGFX_Process();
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

  /** Supply configuration update enable
  */
  HAL_PWREx_ConfigSupply(PWR_LDO_SUPPLY);

  /** Configure the main internal regulator output voltage
  */
  __HAL_PWR_VOLTAGESCALING_CONFIG(PWR_REGULATOR_VOLTAGE_SCALE0);

  while(!__HAL_PWR_GET_FLAG(PWR_FLAG_VOSRDY)) {}

  /** Initializes the RCC Oscillators according to the specified parameters
  * in the RCC_OscInitTypeDef structure.
  */
  RCC_OscInitStruct.OscillatorType = RCC_OSCILLATORTYPE_HSE;
  RCC_OscInitStruct.HSEState = RCC_HSE_ON;
  RCC_OscInitStruct.PLL.PLLState = RCC_PLL_ON;
  RCC_OscInitStruct.PLL.PLLSource = RCC_PLLSOURCE_HSE;
  RCC_OscInitStruct.PLL.PLLM = 4;
  RCC_OscInitStruct.PLL.PLLN = 400;
  RCC_OscInitStruct.PLL.PLLP = 2;
  RCC_OscInitStruct.PLL.PLLQ = 2;
  RCC_OscInitStruct.PLL.PLLR = 2;
  RCC_OscInitStruct.PLL.PLLRGE = RCC_PLL1VCIRANGE_1;
  RCC_OscInitStruct.PLL.PLLVCOSEL = RCC_PLL1VCOWIDE;
  RCC_OscInitStruct.PLL.PLLFRACN = 0;
  if (HAL_RCC_OscConfig(&RCC_OscInitStruct) != HAL_OK)
  {
    Error_Handler();
  }

  /** Initializes the CPU, AHB and APB buses clocks
  */
  RCC_ClkInitStruct.ClockType = RCC_CLOCKTYPE_HCLK|RCC_CLOCKTYPE_SYSCLK
                              |RCC_CLOCKTYPE_PCLK1|RCC_CLOCKTYPE_PCLK2
                              |RCC_CLOCKTYPE_D3PCLK1|RCC_CLOCKTYPE_D1PCLK1;
  RCC_ClkInitStruct.SYSCLKSource = RCC_SYSCLKSOURCE_PLLCLK;
  RCC_ClkInitStruct.SYSCLKDivider = RCC_SYSCLK_DIV1;
  RCC_ClkInitStruct.AHBCLKDivider = RCC_HCLK_DIV2;
  RCC_ClkInitStruct.APB3CLKDivider = RCC_APB3_DIV2;
  RCC_ClkInitStruct.APB1CLKDivider = RCC_APB1_DIV4;
  RCC_ClkInitStruct.APB2CLKDivider = RCC_APB2_DIV2;
  RCC_ClkInitStruct.APB4CLKDivider = RCC_APB4_DIV2;

  if (HAL_RCC_ClockConfig(&RCC_ClkInitStruct, FLASH_LATENCY_2) != HAL_OK)
  {
    Error_Handler();
  }
}

/* USER CODE BEGIN 4 */
void HAL_GPIO_EXTI_Callback(uint16_t GPIO_Pin)
{
	// the code is in STM32TouchController.cpp

	if((GPIO_Pin == GPIO_PIN_7)&&(Dev_Now.Touch == 0)){
		Dev_Now.Touch = 1;
	}

}

// Callback function for ADC conversion complete
//void HAL_ADC_ConvCpltCallback(ADC_HandleTypeDef* hadc)
//{
//	if (hadc->Instance == ADC1)
//	{
//		// Start ADC Conversion
////		adcBuffer[0] = HAL_ADC_GetValue(&hadc1);
////		TIM1->CCR4 = (ADC_Result << 4); // Update PWM duty cycle
//	}
//}

PRINTF2UART2
{
	HAL_UART_Transmit_DMA(&huart3, (uint8_t *)&myData, 1);
	return 0;
}
/* USER CODE END 4 */

/**
  * @brief  Period elapsed callback in non blocking mode
  * @note   This function is called  when TIM6 interrupt took place, inside
  * HAL_TIM_IRQHandler(). It makes a direct call to HAL_IncTick() to increment
  * a global variable "uwTick" used as application time base.
  * @param  htim : TIM handle
  * @retval None
  */
void HAL_TIM_PeriodElapsedCallback(TIM_HandleTypeDef *htim)
{
  /* USER CODE BEGIN Callback 0 */

  /* USER CODE END Callback 0 */
  if (htim->Instance == TIM6)
  {
    HAL_IncTick();
  }
  /* USER CODE BEGIN Callback 1 */

  /* USER CODE END Callback 1 */
}

/**
  * @brief  This function is executed in case of error occurrence.
  * @retval None
  */
void Error_Handler(void)
{
  /* USER CODE BEGIN Error_Handler_Debug */
  /* User can add his own implementation to report the HAL error return state */
	printf("Error_Handler\r\n");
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
  /* User can add his own implementation to report the file name and line number,*/
  printf("Wrong parameters value: file %s on line %d\r\n", file, line);
  /* USER CODE END 6 */
}
#endif /* USE_FULL_ASSERT */
