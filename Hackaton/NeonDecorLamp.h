#pragma once
#include "device.h"

/**
 * Лампа - простое устройство с низким потреблением
 */
class NeonDecorLamp : public Device {
public:
    NeonDecorLamp(const std::string& nameU);
    std::string getDescription() const override;
    void printStatus() const override;
    void simulateDay() override;
};