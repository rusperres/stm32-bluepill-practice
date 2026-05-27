#include <stdint.h>

extern uint32_t _estack;
extern uint32_t _etext;
extern uint32_t _sdata;
extern uint32_t _edata;
extern uint32_t _sbss;
extern uint32_t _ebss;

void Default_Handler(void){
    while(1){}
}
void Reset_Handler(void);
int main(void);
void NMI_Handler(void)__attribute__((weak, alias("Default_Handler")));
void HardFault_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void MemManage_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void BusFault_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void UsageFault_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void SVC_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void DebugMon_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void PendSV_Handler(void) __attribute__ ((weak, alias("Default_Handler")));
void SysTick_Handler(void) __attribute__ ((weak, alias("Default_Handler")));

uint32_t vector_tbl[] __attribute((section(".isr_vector_tbl"))) = {
    (uint32_t) &_estack,
    (uint32_t) &Reset_Handler,
    (uint32_t) &NMI_Handler,
    (uint32_t) &HardFault_Handler,
    (uint32_t) &MemManage_Handler,
    (uint32_t) &BusFault_Handler,
    (uint32_t) &UsageFault_Handler,
    0,
    0,
    0,
    0,
    (uint32_t) &SVC_Handler,
    (uint32_t) &DebugMon_Handler,
    0,
    (uint32_t) &PendSV_Handler,
    (uint32_t) &SysTick_Handler
};


void Reset_Handler(void){
    uint32_t data_mem_size = (uint32_t) &_edata - (uint32_t) &_sdata;
    uint32_t bss_mem_size = (uint32_t) &_ebss - (uint32_t) &_sbss;
    data_mem_size /= 4;
    bss_mem_size /= 4;
    
    uint32_t *p_src_mem = (uint32_t *) &_etext;
    uint32_t *p_dest_mem = (uint32_t *) &_sdata; 

    for(uint32_t i = 0; i < data_mem_size; i++)
        *p_dest_mem++ = *p_src_mem++; 
    
    uint32_t *p_bss = &_sbss;
    
    while(p_bss < &_ebss)
        *p_bss++ = 0;
    main();
    while(1);
}


