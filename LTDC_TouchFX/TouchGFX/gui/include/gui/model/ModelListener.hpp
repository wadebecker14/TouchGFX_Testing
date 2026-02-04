#ifndef MODELLISTENER_HPP
#define MODELLISTENER_HPP

#include <gui/model/Model.hpp>
#include <touchgfx/hal/Types.hpp>

class ModelListener
{
public:
    ModelListener() : model(0) {}
    
    virtual ~ModelListener() {}

    void bind(Model* m)
    {
        model = m;
    }
    virtual void UpdateGraph1(float value){}
    virtual void UpdateGraph2(float value){}
    virtual void UpdateGraph3(float value){}
    virtual void UpdateGraph4(float value){}
    virtual void UpdateBtnCtr(int8_t value){}
protected:
    Model* model;
};

#endif // MODELLISTENER_HPP
