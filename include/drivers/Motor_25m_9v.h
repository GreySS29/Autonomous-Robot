#pragma once 

#include <gpiod.hpp>
#include <stdexcept>
#include "../Interfaces/IMotor.h"

class Motor_25m_9v final : public IMotor {

    public:
        Motor_25m_9v(gpiod::line::offset pin1,
        gpiod::line::offset pin2) : pin1_{pin1},  pin2_{pin2} 
        {
            if (pin1 == pin2) throw std::invalid_argument("pins are identical");
        }
        short get_voltage() const  override {return voltage_;} ;

    private:
    gpiod::line::offset pin1_;
    gpiod::line::offset pin2_;
    short voltage_ = 9;
};