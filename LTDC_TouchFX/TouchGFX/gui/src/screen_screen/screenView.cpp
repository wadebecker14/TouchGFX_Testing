#include <gui/screen_screen/screenView.hpp>
#include "stm32h7xx_hal.h"
#include "main.h"
screenView::screenView()
{

}

void screenView::setupScreen()
{
    screenViewBase::setupScreen();
}

void screenView::tearDownScreen()
{
    screenViewBase::tearDownScreen();
}

void screenView::UpdateGraph1(float value)
{
	dynamicGraph1.addDataPoint(value);
}

void screenView::UpdateGraph2(float value)
{
	dynamicGraph2.addDataPoint(value);
}

void screenView::UpdateGraph3(float value)
{
	dynamicGraph3.addDataPoint(value);
}

void screenView::UpdateGraph4(float value)
{
	dynamicGraph4.addDataPoint(value);
}

void screenView::UpdateBtnCtr(int8_t value)
{
	value = HAL_GPIO_ReadPin(CTR_GPIO_Port, CTR_Pin);
	if(value){
		Unicode::strncpy(textArea1Buffer, "Button Not Pressed", TEXTAREA1_SIZE);
	}
	else{
		Unicode::strncpy(textArea1Buffer, "Button Pressed", TEXTAREA1_SIZE);
	}
	textArea1.invalidate();
}
