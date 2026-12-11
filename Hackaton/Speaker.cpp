// Реализация конкретных устройств
#include "Speaker.h"
#include <iostream>
#include <algorithm>

// ===== умная колонка =====
Speaker::Speaker(const std::string& nameU) : Device("Умная колонка", nameU, 120.0, 18.0) {}

std::string Speaker::getDescription() const {
    return nameU + " (потребление: 18 Вт)";
}

void Speaker::printStatus() const {
    std::cout << "🔈 ";
    Device::printStatus();
}

void Speaker::simulateDay() {
    // Симуляция типичного дня для колонки — показываем включения/выключения и время работы
    std::cout << "🔈 [" << name << "] — симуляция дня." << std::endl;
    double totalEnergyConsumption = 0.0;

    // Утреннее использование
    std::cout << "  Использование колонки утром: 2 часа." << std::endl;
    if (!isRunning) {
        turnOn();
    }
    work(2.0);
    totalEnergyConsumption += 2.0 * 15;
    turnOff();

    std::cout << "  Ожидание: 4 часа" << std::endl;
     if (!isRunning) {
        turnOn();
    }

    std::cout << "  Использование колонки в обед: 3 часа" << std::endl;
     if (!isRunning) {
        turnOn();
    }
    work(3.0);
    totalEnergyConsumption += 3.0 * 15;
    turnOff();

    std::cout << "  Ожидание: 4 часа" << std::endl;
     if (!isRunning) {
        turnOn();
    }

    std::cout << "  Использование колонки вечером: 3 часа" << std::endl;
     if (!isRunning) {
        turnOn();
    }
    work(3.0);
    totalEnergyConsumption += 3.0 * 15;
    turnOff();

    std::cout << " Ночное ожидание: 8 часа" << std::endl;
     if (!isRunning) {
        turnOn();
    }
    std::cout << "🔈Общее энергопотребление за день: " << totalEnergyConsumption << " Вт·ч" << std::endl;
}
