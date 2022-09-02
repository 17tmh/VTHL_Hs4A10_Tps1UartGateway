# VERSION := -7.3.1
# VERSION := -10.2.1

CC      := arm-none-eabi-gcc$(VERSION)
AS      := arm-none-eabi-gcc$(VERSION) -x assembler-with-cpp
OBJCOPY := arm-none-eabi-objcopy$(VERSION)
SIZE    := arm-none-eabi-size$(VERSION)

BUILDFOLDER := Build
TARGET := Hs4A10_Tps1UartGateway

C_SOURCES := \
Drivers/STM32F4xx_HAL_Driver/Src\stm32f4xx_hal_uart.c \
Drivers/STM32F4xx_HAL_Driver/Src\stm32f4xx_hal_tim_ex.c \
Drivers/STM32F4xx_HAL_Driver/Src\stm32f4xx_hal_tim.c \
Drivers/STM32F4xx_HAL_Driver/Src\stm32f4xx_hal_rcc_ex.c \
Drivers/STM32F4xx_HAL_Driver/Src\stm32f4xx_hal_rcc.c \
Drivers/STM32F4xx_HAL_Driver/Src\stm32f4xx_hal_pwr_ex.c \
Drivers/STM32F4xx_HAL_Driver/Src\stm32f4xx_hal_pwr.c \
Drivers/STM32F4xx_HAL_Driver/Src\stm32f4xx_hal_gpio.c \
Drivers/STM32F4xx_HAL_Driver/Src\stm32f4xx_hal_flash_ramfunc.c \
Drivers/STM32F4xx_HAL_Driver/Src\stm32f4xx_hal_flash_ex.c \
Drivers/STM32F4xx_HAL_Driver/Src\stm32f4xx_hal_flash.c \
Drivers/STM32F4xx_HAL_Driver/Src\stm32f4xx_hal_exti.c \
Drivers/STM32F4xx_HAL_Driver/Src\stm32f4xx_hal_dma_ex.c \
Drivers/STM32F4xx_HAL_Driver/Src\stm32f4xx_hal_dma.c \
Drivers/STM32F4xx_HAL_Driver/Src\stm32f4xx_hal_cortex.c \
Drivers/STM32F4xx_HAL_Driver/Src\stm32f4xx_hal.c \
Core/Src/tps.c \
Core/Src/system_stm32f4xx.c \
Core/Src/sysmem.c \
Core/Src/syscalls.c \
Core/Src/stm32f4xx_it.c \
Core/Src/stm32f4xx_hal_msp.c \
Core/Src/main.c

C_OBJECTS := $(C_SOURCES:%.c=$(BUILDFOLDER)/%.o)
# Generate a list of all the dependency files that could exist.
C_DEPENDENCIES := $(C_SOURCES:%.c=$(BUILDFOLDER)/%.d)

ASM_SOURCES := \
Core/Startup/startup_stm32f427igtx.s

ASM_OBJECTS := $(ASM_SOURCES:%.s=$(BUILDFOLDER)/%.o)

INCLUDE_DIRS := \
Core/Inc \
Drivers/CMSIS/Include \
Drivers/CMSIS/Device/ST/STM32F4xx/Include \
Drivers/STM32F4xx_HAL_Driver/Inc \
Drivers/STM32F4xx_HAL_Driver/Inc/Legacy

DEFINES := \
-DSTM32F427xx \
-DUSE_HAL_DRIVER \
-DDEBUG

LDSCRIPT = STM32F427IGTX_FLASH.ld

CPU = -mcpu=cortex-m4 -mfpu=fpv4-sp-d16 -mfloat-abi=hard -mthumb
DEBUG = -g3
OPTIMIZATION = -O0

CFLAGS =
LDFLAGS = 

# Print size-information:
size: $(TARGET).elf
	$(SIZE) -B $<

# Make BIN-File
$(TARGET).bin: $(TARGET).elf
	$(OBJCOPY) -O binary $< $@

# Make HEX-File (starting at 0x8000000)
$(TARGET).hex: $(TARGET).elf
	$(OBJCOPY) -O ihex --set-start 0x8000000 $< $@

# Link ELF-File
$(TARGET).elf: $(C_OBJECTS) $(ASM_OBJECTS)
	@echo $^
	$(CC) $(CPU) -T$(LDSCRIPT) --specs=nosys.specs -Wl,-Map=$(TARGET).map -Wl,--gc-sections -static --specs=nano.specs  -Wl,--start-group -lc -lm -Wl,--end-group $^ -o $@

# Compile C-Code
$(BUILDFOLDER)/%.o: %.c $(BUILDFOLDER)/%.d
	@mkdir -p $(dir $@)
	$(CC) -c $(CPU) -std=gnu11 $(DEBUG) $(DEFINES) $(patsubst %,-I%,$(INCLUDE_DIRS)) $(OPTIMIZATION) -ffunction-sections -fdata-sections -Wall -fstack-usage -MMD -MP -MF$(BUILDFOLDER)/$*.d -MT$(BUILDFOLDER)/$*.o --specs=nano.specs $< -o $@

# Compile Assembler-Code
$(BUILDFOLDER)/%.o: %.s
	@mkdir -p $(dir $@)
	$(AS) -c $(CPU) $(DEBUG) --specs=nano.specs $< -o $@

# Mention each dependency file as a target so that make does not fail if the file does not yet exist.
$(C_DEPENDENCIES):
	@echo "Dependency file $@ will be created as a side-effect of compilation."

all: $(TARGET).elf $(TARGET).hex $(TARGET).bin size

clean:
	rm -dfr $(BUILDFOLDER)
	rm -f $(TARGET).map
	rm -f $(TARGET).elf
	rm -f $(TARGET).hex
	rm -f $(TARGET).bin

.PHONY: all clean size test

test:
	@echo $(C_OBJECTS)

# Include all dependency files that exist. Use wildcard to avoid failing on non-existent files.
# Be aware that the include line must come after the initial, default target;
# otherwise the included dependency files will abscond with your default target setting.
# It’s fine to add this to the very end of your makefile (or, keep it in a separate makefile and include it).
include $(wildcard $(C_DEPENDENCIES))
