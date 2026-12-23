#pragma once 

#include <gpiod.hpp>
#include <stdexcept>

class Motor_25m_9v final {

    public:
        Motor_25m_9v(gpiod::line::offset pin1,
        gpiod::line::offset pin2) : pin1_{pin1},  pin2_{pin2} 
        {
            if (pin1 == pin2) throw std::invalid_argument("pins are identical");
        }

    private:
    gpiod::line::offset pin1_;
    gpiod::line::offset pin2_;
};