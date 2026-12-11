#pragma once
#include "device.h"

/**
 * Супер умная кровать - устройство с функциями подогрева, массажа, аффирмации и колыбельных
 */
class SmartBed : public Device {
public:
    SmartBed(const std::string& nameU);
    std::string getDescription() const override;
    void printStatus() const override;
    void simulateDay() override;
};