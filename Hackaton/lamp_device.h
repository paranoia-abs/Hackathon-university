#pragma once
#include "device.h"

/**
 * Лампа - простое устройство с низким потреблением
 */
class Lamp : public Device {
public:
    Lamp(const std::string& nameU);
    std::string getDescription() const override;
    void printStatus() const override;
    void simulateDay() override;
};

/**
 * Фен для волос - высокое потребление, работает периодически
 */
class HairDryer : public Device {
public:
    HairDryer();
    std::string getDescription() const override;
    void printStatus() const override;
    void simulateDay() override;
};

