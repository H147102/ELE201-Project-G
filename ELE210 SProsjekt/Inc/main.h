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
#include "stm32f7xx_hal.h"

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

void HAL_TIM_MspPostInit(TIM_HandleTypeDef *htim);

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define NOTE_B_Pin GPIO_PIN_2
#define NOTE_B_GPIO_Port GPIOG
#define NOTE_C_Pin GPIO_PIN_8
#define NOTE_C_GPIO_Port GPIOC
#define NOTE_D_Pin GPIO_PIN_9
#define NOTE_D_GPIO_Port GPIOC
#define NOTE_E_Pin GPIO_PIN_10
#define NOTE_E_GPIO_Port GPIOC
#define NOTE_F_Pin GPIO_PIN_11
#define NOTE_F_GPIO_Port GPIOC
#define NOTE_G_Pin GPIO_PIN_12
#define NOTE_G_GPIO_Port GPIOC
#define NOTE_A_Pin GPIO_PIN_2
#define NOTE_A_GPIO_Port GPIOD
#define PLAYBACK_Pin GPIO_PIN_6
#define PLAYBACK_GPIO_Port GPIOD
#define RECORD_START_STOP_Pin GPIO_PIN_7
#define RECORD_START_STOP_GPIO_Port GPIOD

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
