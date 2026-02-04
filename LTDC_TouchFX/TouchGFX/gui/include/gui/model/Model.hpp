#ifndef MODEL_HPP
#define MODEL_HPP

#include <gui/model/Model.hpp>
#include <touchgfx/hal/Types.hpp>

class ModelListener;

class Model
{
public:
    Model();

    void bind(ModelListener* listener)
    {
        modelListener = listener;
    }
    virtual void UpdateGraph1(float value){}
    virtual void UpdateGraph2(float value){}
    virtual void UpdateGraph3(float value){}
    virtual void UpdateGraph4(float value){}
    virtual void UpdateBtnCtr(int8_t value){}
    void tick();
protected:
    ModelListener* modelListener;
};

#endif // MODEL_HPP
