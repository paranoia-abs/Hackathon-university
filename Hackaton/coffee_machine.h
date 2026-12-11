#pragma once
#include "device.h"

/**
 * Кофе-машина - сложное устройство с высоким потреблением
 */
class CoffeeMachine : public Device {
public:
    CoffeeMachine(const std::string& nameU);
    std::string getDescription() const override;
    void printStatus() const override;
    void simulateDay() override;
};
