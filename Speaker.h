#pragma once
#include "device.h"


class Speaker : public Device {
public:
    Speaker(const std::string& nameU);
    std::string getDescription() const override;
    void printStatus() const override;
    void simulateDay() override;
};
