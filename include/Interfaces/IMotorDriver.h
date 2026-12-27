#pragma once
#include <chrono>
#include <thread>
#include "MotorState.h"



class IMotorDriver
{
public:
    virtual ~IMotorDriver() = default;
    virtual void set_state(MotorState s) = 0;
    virtual MotorState get_state() const noexcept = 0;

protected:
    IMotorDriver() = default;
    IMotorDriver(const IMotorDriver&) = default;       
    IMotorDriver& operator=(const IMotorDriver&) = default;
};