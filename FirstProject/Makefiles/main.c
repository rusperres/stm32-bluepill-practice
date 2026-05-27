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

#if !defined(__SOFT_FP__) && defined(__ARM_FP)
  #warning "FPU is not initialized, but the project is compiling for an FPU. Please initialize the FPU before use."
#endif
#define GPIOC_BASE (0x40011000UL)
#define RCC_BASE (0x40021000UL)

typedef struct{
    volatile uint32_t CRL;
    volatile uint32_t CRH;
    volatile uint32_t IDR;
    volatile uint32_t ODR;
    volatile uint32_t BSRR;
    volatile uint32_t BRR;
    volatile uint32_t LCKR;
} GPIO_TypeDef;
typedef struct{
    volatile uint32_t DUMMY[6];
    volatile uint32_t APB2ENR;
} RCC_TypeDef;

#define RCC ((RCC_TypeDef*) RCC_BASE)
#define GPIOC ((GPIO_TypeDef*) GPIOC_BASE)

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

