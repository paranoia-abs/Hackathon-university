// lamp_device.cpp
// Реализация конкретных устройств
#include "coffee_machine.h"
#include <iostream>
#include <algorithm>

// ===== ЛАМПА =====
CoffeeMachine::CoffeeMachine(const std::string& nameU) : Device("Кофе-машина", nameU, 100.0, 1000.0) {}

std::string CoffeeMachine::getDescription() const {
    return nameU + " (потребление: 1000 Вт)";
}

void CoffeeMachine::printStatus() const {
    std::cout << "☕ ";
    Device::printStatus();
}

void CoffeeMachine::simulateDay() {
    // Симуляция типичного дня для кофе-машины — показываем включения/выключения и время работы
    std::cout << "☕ [" << name << "] — симуляция дня." << std::endl;

    // Утреннее использование
    std::cout << " Приготовление кофе утром: 10 минут." << std::endl;
    if (!isRunning) {
        turnOn();
    }
    work(0.167);
    // Кофе-машина выключается после утреннего блока
    turnOff();

    // Обеденный coffee break использование
    std::cout << " Обеденный coffee break: 15 минут." << std::endl;
    turnOn();
    work(0.25);
    // Кофе-машина выключается после обеденного блока
    turnOff();

    // Вечернее использование
    std::cout << " Cacao time перед сном: 5 минут." << std::endl;
    turnOn();
    work(0.83);
    turnOff();
}
