#include "gpio.h" 
#define GPIOCEN (0x1U << 4) 
#define LED_BS13 (0x1U << 13) 
#define LED_BR13 (0x1U << 29) 
void led_init(void){ 
    RCC->APB2ENR |= GPIOCEN; 
    GPIOC->CRH &= ~(0xFU << 20); 
    GPIOC->CRH |= 0x1U << 21; 
} 
void led_on(void){ 
    GPIOC->BSRR |= LED_BS13; 
} 
void led_off(void){ 
    GPIOC->BSRR |= LED_BR13; 
}
