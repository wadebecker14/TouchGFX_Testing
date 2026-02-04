################################################################################
# Automatically-generated file. Do not edit!
# Toolchain: GNU Tools for STM32 (13.3.rel1)
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
CPP_SRCS += \
../TouchGFX/generated/images/src/__designer/image_Dark_Togglebars_Toggle_small_button_Off.cpp \
../TouchGFX/generated/images/src/__designer/image_Dark_Togglebars_Toggle_small_button_On.cpp 

OBJS += \
./TouchGFX/generated/images/src/__designer/image_Dark_Togglebars_Toggle_small_button_Off.o \
./TouchGFX/generated/images/src/__designer/image_Dark_Togglebars_Toggle_small_button_On.o 

CPP_DEPS += \
./TouchGFX/generated/images/src/__designer/image_Dark_Togglebars_Toggle_small_button_Off.d \
./TouchGFX/generated/images/src/__designer/image_Dark_Togglebars_Toggle_small_button_On.d 


# Each subdirectory must supply rules for building sources it contributes
TouchGFX/generated/images/src/__designer/%.o TouchGFX/generated/images/src/__designer/%.su TouchGFX/generated/images/src/__designer/%.cyclo: ../TouchGFX/generated/images/src/__designer/%.cpp TouchGFX/generated/images/src/__designer/subdir.mk
	arm-none-eabi-g++ "$<" -mcpu=cortex-m7 -std=gnu++14 -g3 -DUSE_HAL_DRIVER -DSTM32H743xx -DDEBUG -DUSE_PWR_LDO_SUPPLY -c -I../Drivers/CMSIS/Include -I../Core/Inc -I../Drivers/STM32H7xx_HAL_Driver/Inc/Legacy -I../Drivers/CMSIS/Device/ST/STM32H7xx/Include -I../Drivers/STM32H7xx_HAL_Driver/Inc -I../TouchGFX/App -I../TouchGFX/target/generated -I../TouchGFX/target -I../Middlewares/ST/touchgfx/framework/include -I../TouchGFX/generated/fonts/include -I../TouchGFX/generated/gui_generated/include -I../TouchGFX/generated/images/include -I../TouchGFX/generated/texts/include -I../TouchGFX/gui/include -I../Core/User/Config -I../Core/User/Fonts -I../Core/User/GT911 -I../Core/User/GUI -I../Core/User/image -I../TouchGFX/generated/videos/include -O0 -ffunction-sections -fdata-sections -fno-exceptions -fno-rtti -fno-use-cxa-atexit -Wall -femit-class-debug-always -fstack-usage -fcyclomatic-complexity -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" --specs=nano.specs -mfpu=fpv5-d16 -mfloat-abi=hard -mthumb -o "$@"

clean: clean-TouchGFX-2f-generated-2f-images-2f-src-2f-__designer

clean-TouchGFX-2f-generated-2f-images-2f-src-2f-__designer:
	-$(RM) ./TouchGFX/generated/images/src/__designer/image_Dark_Togglebars_Toggle_small_button_Off.cyclo ./TouchGFX/generated/images/src/__designer/image_Dark_Togglebars_Toggle_small_button_Off.d ./TouchGFX/generated/images/src/__designer/image_Dark_Togglebars_Toggle_small_button_Off.o ./TouchGFX/generated/images/src/__designer/image_Dark_Togglebars_Toggle_small_button_Off.su ./TouchGFX/generated/images/src/__designer/image_Dark_Togglebars_Toggle_small_button_On.cyclo ./TouchGFX/generated/images/src/__designer/image_Dark_Togglebars_Toggle_small_button_On.d ./TouchGFX/generated/images/src/__designer/image_Dark_Togglebars_Toggle_small_button_On.o ./TouchGFX/generated/images/src/__designer/image_Dark_Togglebars_Toggle_small_button_On.su

.PHONY: clean-TouchGFX-2f-generated-2f-images-2f-src-2f-__designer

