#include "NeonDecorLamp.h"
#include <iostream>
#include <algorithm>

// ===== НЕОНОВАЯ ДЕКОРАТИВНАЯ ЛАМПА =====
NeonDecorLamp::NeonDecorLamp(const std::string& nameU) : Device("Неоновая декоративная лампа", nameU, 180.0, 8.0) {}

std::string NeonDecorLamp::getDescription() const {
    return nameU + "(потребление: 8 Вт)";
}

void NeonDecorLamp::printStatus() const {
    std::cout << "🌟 ";
    Device::printStatus();
}

void NeonDecorLamp::simulateDay() {
    // Симуляция дня для декоративной неоновой лампы
    std::cout << "🌟 [" << name << "] — симуляция дня декоративной лампы." << std::endl;

    // Вечернее включение (основное время работы)
    std::cout << "  Вечернее декоративное освещение: 6 часов." << std::endl;
    if (!isRunning) {
        turnOn();
    }
    work(6.0);
    turnOff();

    //Переерыв во время использования лампы
    std::cout << "Переерыв во время использования лампы" << std::endl;

    // Ночное дежурное освещение
    std::cout << "  Ночное дежурное освещение: 2 часа." << std::endl;
    turnOn();
    work(2.0);
    turnOff();
}
