final : project.elf

CC = arm-none-eabi-gcc
CFLAGS = -c -mcpu=cortex-m3 -mthumb -std=gnu11 -DSTM32F103xE    \
-I./chip_headers/CMSIS/Include  \
-I./chip_headers/CMSIS/Device/ST/STM32F1xx/Include

main.o : main.c
	$(CC) $(CFLAGS) $^ -o $@

gpio.o : gpio.c
	$(CC) $(CFLAGS) $^ -o $@

stm32f103_startup.o : stm32f103_startup.c
	$(CC) $(CFLAGS) $^ -o $@

project.elf : main.o gpio.o stm32f103_startup.o
	$(CC) -nostdlib -T stm32_ls.ld $^ -o $@ -Wl,-Map=project.map

load:
	openocd -f /usr/share/openocd/scripts/interface/stlink-v2.cfg -f /usr/share/openocd/scripts/board/stm32f103c8_blue_pill.cfg
clean:
	rm -f *.o *.elf *.map
