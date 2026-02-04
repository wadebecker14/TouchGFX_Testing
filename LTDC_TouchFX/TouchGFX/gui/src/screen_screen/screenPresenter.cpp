#include <gui/screen_screen/screenView.hpp>
#include <gui/screen_screen/screenPresenter.hpp>
#include "stm32h7xx_hal.h"
#include "main.h"

screenPresenter::screenPresenter(screenView& v)
    : view(v)
{

}

void screenPresenter::activate()
{

}

void screenPresenter::deactivate()
{

}

void screenPresenter::UpdateGraph1(float value)
{
	view.UpdateGraph1(value);
}

void screenPresenter::UpdateGraph2(float value)
{
	view.UpdateGraph2(value);
}

void screenPresenter::UpdateGraph3(float value)
{
	view.UpdateGraph3(value);
}

void screenPresenter::UpdateGraph4(float value)
{
	view.UpdateGraph4(value);
}

void screenPresenter::UpdateBtnCtr(int8_t value)
{
	view.UpdateBtnCtr(value);
}
