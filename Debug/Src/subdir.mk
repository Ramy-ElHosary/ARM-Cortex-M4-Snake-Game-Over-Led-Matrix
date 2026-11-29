################################################################################
# Automatically-generated file. Do not edit!
# Toolchain: GNU Tools for STM32 (11.3.rel1)
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../Src/LMRX_program.c \
../Src/MEXTI_program.c \
../Src/MGPIO_program.c \
../Src/MRCC_program.c \
../Src/SSD_program.c \
../Src/STK_program.c \
../Src/main.c \
../Src/syscalls.c \
../Src/sysmem.c 

OBJS += \
./Src/LMRX_program.o \
./Src/MEXTI_program.o \
./Src/MGPIO_program.o \
./Src/MRCC_program.o \
./Src/SSD_program.o \
./Src/STK_program.o \
./Src/main.o \
./Src/syscalls.o \
./Src/sysmem.o 

C_DEPS += \
./Src/LMRX_program.d \
./Src/MEXTI_program.d \
./Src/MGPIO_program.d \
./Src/MRCC_program.d \
./Src/SSD_program.d \
./Src/STK_program.d \
./Src/main.d \
./Src/syscalls.d \
./Src/sysmem.d 


# Each subdirectory must supply rules for building sources it contributes
Src/%.o Src/%.su Src/%.cyclo: ../Src/%.c Src/subdir.mk
	arm-none-eabi-gcc "$<" -mcpu=cortex-m4 -std=gnu11 -g3 -DDEBUG -DSTM32F401CCUx -DSTM32 -DSTM32F4 -c -I../Inc -O0 -ffunction-sections -fdata-sections -Wall -fstack-usage -fcyclomatic-complexity -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" --specs=nano.specs -mfpu=fpv4-sp-d16 -mfloat-abi=hard -mthumb -o "$@"

clean: clean-Src

clean-Src:
	-$(RM) ./Src/LMRX_program.cyclo ./Src/LMRX_program.d ./Src/LMRX_program.o ./Src/LMRX_program.su ./Src/MEXTI_program.cyclo ./Src/MEXTI_program.d ./Src/MEXTI_program.o ./Src/MEXTI_program.su ./Src/MGPIO_program.cyclo ./Src/MGPIO_program.d ./Src/MGPIO_program.o ./Src/MGPIO_program.su ./Src/MRCC_program.cyclo ./Src/MRCC_program.d ./Src/MRCC_program.o ./Src/MRCC_program.su ./Src/SSD_program.cyclo ./Src/SSD_program.d ./Src/SSD_program.o ./Src/SSD_program.su ./Src/STK_program.cyclo ./Src/STK_program.d ./Src/STK_program.o ./Src/STK_program.su ./Src/main.cyclo ./Src/main.d ./Src/main.o ./Src/main.su ./Src/syscalls.cyclo ./Src/syscalls.d ./Src/syscalls.o ./Src/syscalls.su ./Src/sysmem.cyclo ./Src/sysmem.d ./Src/sysmem.o ./Src/sysmem.su

.PHONY: clean-Src

