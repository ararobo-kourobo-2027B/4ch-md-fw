/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2026 STMicroelectronics.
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
#include "stm32g4xx_hal.h"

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
#define LED1_Pin GPIO_PIN_4
#define LED1_GPIO_Port GPIOA
#define LED2_Pin GPIO_PIN_5
#define LED2_GPIO_Port GPIOA
#define LIM2_2_Pin GPIO_PIN_2
#define LIM2_2_GPIO_Port GPIOB
#define LIM2_2_EXTI_IRQn EXTI2_IRQn
#define LIM4_2_Pin GPIO_PIN_10
#define LIM4_2_GPIO_Port GPIOB
#define LIM4_2_EXTI_IRQn EXTI15_10_IRQn
#define LIM4_1_Pin GPIO_PIN_11
#define LIM4_1_GPIO_Port GPIOB
#define LIM4_1_EXTI_IRQn EXTI15_10_IRQn
#define LIM3_2_Pin GPIO_PIN_12
#define LIM3_2_GPIO_Port GPIOB
#define LIM3_2_EXTI_IRQn EXTI15_10_IRQn
#define LIM3_1_Pin GPIO_PIN_13
#define LIM3_1_GPIO_Port GPIOB
#define LIM3_1_EXTI_IRQn EXTI15_10_IRQn
#define LIM1_2_Pin GPIO_PIN_14
#define LIM1_2_GPIO_Port GPIOB
#define LIM1_2_EXTI_IRQn EXTI15_10_IRQn
#define LIM2_1_Pin GPIO_PIN_15
#define LIM2_1_GPIO_Port GPIOB
#define LIM2_1_EXTI_IRQn EXTI15_10_IRQn
#define LIM1_1_Pin GPIO_PIN_8
#define LIM1_1_GPIO_Port GPIOA
#define LIM1_1_EXTI_IRQn EXTI9_5_IRQn
#define SWDIO_Pin GPIO_PIN_13
#define SWDIO_GPIO_Port GPIOA
#define SWCLK_Pin GPIO_PIN_14
#define SWCLK_GPIO_Port GPIOA

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
