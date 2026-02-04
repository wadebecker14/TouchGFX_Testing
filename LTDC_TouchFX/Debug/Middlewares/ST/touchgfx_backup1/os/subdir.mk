################################################################################
# Automatically-generated file. Do not edit!
# Toolchain: GNU Tools for STM32 (13.3.rel1)
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
CPP_SRCS += \
../Middlewares/ST/touchgfx_backup1/os/OSWrappers.cpp \
../Middlewares/ST/touchgfx_backup1/os/OSWrappers_cmsis.cpp 

OBJS += \
./Middlewares/ST/touchgfx_backup1/os/OSWrappers.o \
./Middlewares/ST/touchgfx_backup1/os/OSWrappers_cmsis.o 

CPP_DEPS += \
./Middlewares/ST/touchgfx_backup1/os/OSWrappers.d \
./Middlewares/ST/touchgfx_backup1/os/OSWrappers_cmsis.d 


# Each subdirectory must supply rules for building sources it contributes
Middlewares/ST/touchgfx_backup1/os/%.o Middlewares/ST/touchgfx_backup1/os/%.su Middlewares/ST/touchgfx_backup1/os/%.cyclo: ../Middlewares/ST/touchgfx_backup1/os/%.cpp Middlewares/ST/touchgfx_backup1/os/subdir.mk
	arm-none-eabi-g++ "$<" -mcpu=cortex-m7 -std=gnu++14 -g3 -DUSE_HAL_DRIVER -DSTM32H743xx -DDEBUG -c -I../Drivers/CMSIS/Include -I../Core/Inc -I../Drivers/STM32H7xx_HAL_Driver/Inc/Legacy -I../Drivers/CMSIS/Device/ST/STM32H7xx/Include -I../Drivers/STM32H7xx_HAL_Driver/Inc -I../TouchGFX/App -I../TouchGFX/target/generated -I../TouchGFX/target -I../Middlewares/ST/touchgfx/framework/include -I../TouchGFX/generated/fonts/include -I../TouchGFX/generated/gui_generated/include -I../TouchGFX/generated/images/include -I../TouchGFX/generated/texts/include -I../TouchGFX/gui/include -I../Core/User/Config -I../Core/User/Fonts -I../Core/User/GT911 -I../Core/User/GUI -I../Core/User/image -O0 -ffunction-sections -fdata-sections -fno-exceptions -fno-rtti -fno-use-cxa-atexit -Wall -femit-class-debug-always -fstack-usage -fcyclomatic-complexity -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" --specs=nano.specs -mfpu=fpv5-d16 -mfloat-abi=hard -mthumb -o "$@"

clean: clean-Middlewares-2f-ST-2f-touchgfx_backup1-2f-os

clean-Middlewares-2f-ST-2f-touchgfx_backup1-2f-os:
	-$(RM) ./Middlewares/ST/touchgfx_backup1/os/OSWrappers.cyclo ./Middlewares/ST/touchgfx_backup1/os/OSWrappers.d ./Middlewares/ST/touchgfx_backup1/os/OSWrappers.o ./Middlewares/ST/touchgfx_backup1/os/OSWrappers.su ./Middlewares/ST/touchgfx_backup1/os/OSWrappers_cmsis.cyclo ./Middlewares/ST/touchgfx_backup1/os/OSWrappers_cmsis.d ./Middlewares/ST/touchgfx_backup1/os/OSWrappers_cmsis.o ./Middlewares/ST/touchgfx_backup1/os/OSWrappers_cmsis.su

.PHONY: clean-Middlewares-2f-ST-2f-touchgfx_backup1-2f-os

