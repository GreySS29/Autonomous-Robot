#include "../../include/drivers/MD_TB12.h"

float MD_TB12::get_pwm_coef() const 
{
        const float ratio = static_cast<float>(left_m_.get_voltage()) / get_IN_voltage();
        return std::clamp(ratio - 0.01f, 0.0f, 1.0f);
}


static gpiod::line::offsets MD_TB12::validated(gpiod::line::offsets p)
{
    std::sort(p.begin(), p.end());
    if (std::adjacent_find(p.begin(), p.end()) != p.end())
        throw std::invalid_argument("pins are identical");
    return p;
}
