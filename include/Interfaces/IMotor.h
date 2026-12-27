#pragma once 

class IMotor
{
private:
    
public:
    
    virtual ~IMotor() = default;
    virtual short get_voltage() const = 0;

protected:
    IMotor() = default;
    

};