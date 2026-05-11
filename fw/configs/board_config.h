/**
 * @file board_config.h
 * @author Rupantar Adhikary
 * @brief This file contains borad configuration informaion that corresponds
 *         to a spefic MCU or revistion of the board the application will be
 *         buils for.
 * @version 0.1
 * @date 2026-05-11
 *
 * @copyright Copyright (c) 2026
 *
 */
#ifndef __BOARD_CONFIG_H__
#define __BOARD_CONFIG_H__

#include "ch32v20x.h"
#include "ch32v20x_gpio.h"

#define board_config_APPLICATION_NAME_STR "LCD_DEV_BOARD_V1.0"

/* Enable user LED's*/
#define board_config_ENABLE_USER_LEDS 1
#define board_config_ENABLE_USER_LED1 1
#define board_config_ENABLE_USER_LED2 1

/* Enable user BUTTON's */
#define board_config_ENABLE_USER_BUTTONS 1
#define board_config_ENABLE_USER_BUTTON1 1
#define board_config_ENABLE_USER_BUTTON2 1

/* UART Debugging */
#define board_config_DEBUG_UART_INSTANCE USART1
#define board_config_DEBUG_UART_TX_PORT GPIOA
#define board_config_DEBUG_UART_TX_PIN GPIO_Pin_9

#if (board_config_ENABLE_USER_LEDS == 1)

#if (board_config_ENABLE_USER_LED1 == 1)
/* User LED_1 Pin */
#define board_config_USER_LED1_PORT GPIOB
#define board_config_USER_LED1_PIN GPIO_Pin_10
#endif

#if (board_config_ENABLE_USER_LED2 == 1)
/* User LED_2 Pin */
#define board_config_USER_LED2_PORT GPIOB
#define board_config_USER_LED2_PIN GPIO_Pin_11
#endif

#endif

#if (board_config_ENABLE_USER_BUTTONS == 1)

#if (board_config_ENABLE_USER_BUTTON1 == 1)
/* User BUTTON_1 Pin */
#define board_config_USER_BUTTON1_PORT GPIOA
#define board_config_USER_BUTTON1_PIN GPIO_Pin_8
#endif

#if (board_config_ENABLE_USER_BUTTON2 == 1)
/* User BUTTON_2 Pin */
#define board_config_USER_BUTTON2_PORT GPIOA
#define board_config_USER_BUTTON2_PIN GPIO_Pin_10
#endif

#endif

#endif  //__BOARD_CONFIG_H__