final : project.elf

CC = arm-none-eabi-gcc

main.o : main.c
	$(CC) -c -mcpu=cortex-m3 -mthumb -std=gnu11 $^ -o $@

stm32f103_startup.o : stm32f103_startup.c
	$(CC) -c -mcpu=cortex-m3 -mthumb -std=gnu11 $^ -o $@

project.elf : main.o stm32f103_startup.o
	$(CC) -nostdlib -T stm32_ls.ld $^ -o $@ -Wl,-Map=project.map

load:
	openocd -f /usr/share/openocd/scripts/interface/stlink-v2.cfg -f /usr/share/openocd/scripts/board/stm32f103c8_blue_pill.cfg
clean:
	rm -f *.o *.elf *.map
