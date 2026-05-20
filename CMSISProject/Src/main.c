/**
 ******************************************************************************
 * @file           : main.c
 * @author         : Jairus Jasper V. Colindres
 * @brief          : Main program body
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

#include <stdint.h>
#include "stm32f1xx.h"
#if !defined(__SOFT_FP__) && defined(__ARM_FP)
  #warning "FPU is not initialized, but the project is compiling for an FPU. Please initialize the FPU before use."
#endif

#define GPIOCEN (1U << 4)
#define LED_PIN (1U << 13)

int main(void)
{
    RCC->APB2ENR |= GPIOCEN;
    GPIOC->CRH &= ~(0xFU << 20);
    GPIOC->CRH |= 0x1U << 21;

    while(1){
    	GPIOC->ODR ^= LED_PIN;
    	for(int i = 0; i < 100000; i++){

    	}
    	//	__asm("nop");

    }
}

