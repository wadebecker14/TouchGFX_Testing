#ifndef SCREENVIEW_HPP
#define SCREENVIEW_HPP

#include <gui_generated/screen_screen/screenViewBase.hpp>
#include <gui/screen_screen/screenPresenter.hpp>

extern int8_t leds[3];

class screenView : public screenViewBase
{
public:
    screenView();
    virtual ~screenView() {}
    virtual void setupScreen();
    virtual void tearDownScreen();
    void UpdateGraph1(float value);
    void UpdateGraph2(float value);
    void UpdateGraph3(float value);
    void UpdateGraph4(float value);
    void UpdateBtnCtr(int8_t value);
    virtual void SetLed1(){
    	leds[0] = toggleButton1.getState();
    }
    virtual void SetLed2(){
    	leds[1] = toggleButton2.getState();
    }
    virtual void SetLed3(){
    	leds[2] = toggleButton3.getState();
    }
protected:
};

#endif // SCREENVIEW_HPP
