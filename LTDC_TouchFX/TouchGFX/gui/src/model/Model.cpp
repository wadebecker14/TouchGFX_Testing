#include <gui/model/Model.hpp>
#include <gui/model/ModelListener.hpp>
#include "stm32h7xx_hal.h"
extern int ADC_Result;
extern float voltage1;
extern float voltage2;
extern float voltage3;
extern float voltage4;
extern int8_t btnCnt;
//extern float voltage1; // Convert to voltage
//extern float voltage2; // Convert to voltage
//extern float voltage3; // Convert to voltage

Model::Model() : modelListener(0)
{

}

void Model::tick()
{
	modelListener->UpdateGraph1(voltage1);// * 3300/65535);
	modelListener->UpdateGraph2(voltage2);// * 3300/65535);
	modelListener->UpdateGraph3(voltage3);// * 3300/65535);
	modelListener->UpdateGraph4(voltage4);// * 3300/65535);
	modelListener->UpdateBtnCtr(btnCnt);
}
