/********************************** (C) COPYRIGHT *******************************
 * File Name          : main.c
 * Author             : WCH
 * Version            : V1.0.0
 * Date               : 2021/06/06
 * Description        : Main program body.
 *********************************************************************************
 * Copyright (c) 2021 Nanjing Qinheng Microelectronics Co., Ltd.
 * Attention: This software (modified or not) and binary are used for
 * microcontroller manufactured by Nanjing Qinheng Microelectronics.
 *******************************************************************************/

/*
 *@Note
 *USART Print debugging routine:
 *USART1_Tx(PA9).
 *This example demonstrates using USART1(PA9) as a print debug port output.
 *
 */

#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>
#include "debug.h"

#include "st7920.h"

/* Global typedef */

/* Global define */
#define LCD_COMM_MODE_SERIAL 1U
#define LCD_COMM_MODE_4BIT_PARALLEL 2U
#define LCD_COMM_MODE_8BIT_PARALLEL 3U

#define LCD_COMM_MODE LCD_COMM_MODE_SERIAL

#if (LCD_COMM_MODE == LCD_COMM_MODE_SERIAL)

//TODO define LCD serial comm pins

#define LCD_



#else
#error "Un-supported LCD communication mode, LCD_COMM_MODE"
#endif

/* Global Variable */

/* Forward Declations */

/* Function Definitions */


/*********************************************************************
 * @fn      main
 *
 * @brief   Main program.
 *
 * @return  none
 */
int main (void) {
    NVIC_PriorityGroupConfig (NVIC_PriorityGroup_1);
    SystemCoreClockUpdate();
    Delay_Init();
    USART_Printf_Init (115200);


    RCC_APB2PeriphClockCmd (RCC_APB2Periph_GPIOB, ENABLE);

    GPIO_InitTypeDef gpioInt = {0};
    gpioInt.GPIO_Mode = GPIO_Mode_Out_PP;
    gpioInt.GPIO_Speed = GPIO_Speed_10MHz;
    gpioInt.GPIO_Pin = GPIO_Pin_0;
    GPIO_Init (GPIOB, &gpioInt);
    gpioInt.GPIO_Pin = GPIO_Pin_1;
    GPIO_Init (GPIOB, &gpioInt);

    GPIO_WriteBit (GPIOB, GPIO_Pin_0, 1);
    GPIO_WriteBit (GPIOB, GPIO_Pin_1, 1);


    printf ("SystemClk:%d\r\n", SystemCoreClock);
    printf ("ChipID:%08x\r\n", DBGMCU_GetCHIPID());
    printf ("This is printf example\r\n");

    s7920_Init();

    while (1) {
        GPIO_WriteBit (GPIOB, GPIO_Pin_0, 0);
        GPIO_WriteBit (GPIOB, GPIO_Pin_1, 0);
        Delay_Ms (1000);
        GPIO_WriteBit (GPIOB, GPIO_Pin_0, 1);
        GPIO_WriteBit (GPIOB, GPIO_Pin_1, 1);
        Delay_Ms (1000);
    }
}
