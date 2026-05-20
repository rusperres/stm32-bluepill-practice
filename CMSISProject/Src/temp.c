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
#define PERIPH_BASE (0x40000000UL)
#define APB2PERIPH_BASE (0x40010000UL)

#define GPIOC_BASE (0x40011000UL)
#define RCC_BASE (0x40021000UL)

#define APB2ENR_OFFSET (0x18UL)
#define CRH_OFFSET (0x04UL)
#define ODR_OFFSET (0x0CUL)


#define RCC_APB2ENR (*(volatile unsigned int *) (RCC_BASE + APB2ENR_OFFSET))
#define GPIOC_CRH (*(volatile unsigned int *)(GPIOC_BASE + CRH_OFFSET))
#define GPIOC_ODR (*(volatile unsigned int *) (GPIOC_BASE + ODR_OFFSET))

#define GPIOCEN (1U << 4)
#define LED_PIN (1U << 15)

typedef struct{
    volatile uint32_t GPIO_CRL;
    volatile uint32_t GPIO_CRH;
    volatile uint32_t GPIO_IDR;
    volatile uint32_t GPIO_ODR;
    volatile uint32_t GPIO_BSRR;
    volatile uint32_t GPIO_BRR;
    volatile uint32_t GPIO_LCKR;
} GPIO_TypeDef;
typedef struct{
    volatile uint32_t DUMMY[6];
    volatile uint32_t APB2ENR;
}

int main(void)
{
    RCC_APB2ENR |= GPIOCEN;
    GPIOC_CRH &= ~(0xFU << 28);
    GPIOC_CRH |= 0x1U << 29;

    while(1){
    	GPIOC_ODR ^= LED_PIN;
    	for(int i = 0; i < 500000; i++){

    	}
    	//	__asm("nop");

    }
}
