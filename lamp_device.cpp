// lamp_device.cpp
// Реализация конкретных устройств
#include "lamp_device.h"
#include <iostream>
#include <algorithm>

// ===== ЛАМПА =====
Lamp::Lamp(const std::string& nameU) : Device("Лампа",nameU, 100.0, 10.0) {}

std::string Lamp::getDescription() const {
    return nameU + " (потребление: 10 Вт)";
}

void Lamp::printStatus() const {
    std::cout << "💡 ";
    Device::printStatus();
}

void Lamp::simulateDay() {
    // Симуляция типичного дня для лампы — показываем включения/выключения и время работы
    std::cout << "💡 [" << name << "] — симуляция дня." << std::endl;

    // Утреннее использование
    std::cout << "  Использование лампы утром: 3 часа." << std::endl;
    if (!isRunning) {
        turnOn();
    }
    work(3.0);
    // Лампа выключается после утреннего блока
    turnOff();

    // Вечернее использование
    std::cout << "  Использование лампы вечером: 4 часа." << std::endl;
    turnOn();
    work(4.0);
    turnOff();
}


