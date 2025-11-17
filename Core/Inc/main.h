/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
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

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __MAIN_H
#define __MAIN_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32h7xx_hal.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Exported types ------------------------------------------------------------*/
/* USER CODE BEGIN ET */

/* USER CODE END ET */

/* Exported constants --------------------------------------------------------*/
/* USER CODE BEGIN EC */

/* USER CODE END EC */

/* Exported macro ------------------------------------------------------------*/
/* USER CODE BEGIN EM */

/* USER CODE END EM */

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define SUN_X_2_ADC_Pin GPIO_PIN_4
#define SUN_X_2_ADC_GPIO_Port GPIOF
#define SUN_X_3_ADC_Pin GPIO_PIN_5
#define SUN_X_3_ADC_GPIO_Port GPIOF
#define SUN_Y_2_ADC_Pin GPIO_PIN_2
#define SUN_Y_2_ADC_GPIO_Port GPIOC
#define SUN_Y_3_ADC_Pin GPIO_PIN_3
#define SUN_Y_3_ADC_GPIO_Port GPIOC
#define SUN_X_2_ADCH5_Pin GPIO_PIN_5
#define SUN_X_2_ADCH5_GPIO_Port GPIOH
#define SUN_X_3_ADCA3_Pin GPIO_PIN_3
#define SUN_X_3_ADCA3_GPIO_Port GPIOA
#define SUN_Y_3_ADCF12_Pin GPIO_PIN_12
#define SUN_Y_3_ADCF12_GPIO_Port GPIOF
#define SUN_Y_2_ADCF13_Pin GPIO_PIN_13
#define SUN_Y_2_ADCF13_GPIO_Port GPIOF

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
