// lamp_device.cpp
// Реализация конкретных устройств
#include "Super_Smart_Bed_device.h"
#include <iostream>
#include <algorithm>

// ===== СУПЕР УМНАЯ КРОВАТЬ =====
SmartBed::SmartBed(const std::string& nameU) : Device("Супер умная кровать", nameU, 240.0, 10.0) {}

std::string SmartBed::getDescription() const {
    return nameU + " (потребление: 10 Вт/ч, аккумулятор: 240 Вт·ч) - подогрев, массаж, аффирмация и колыбельная";
}

void SmartBed::printStatus() const {
    std::cout << "🛏️ ";
    Device::printStatus();
}

void SmartBed::simulateDay() {
    // Симуляция типичного дня для умной кровати
    std::cout << "🛏️ [" << name << "] — симуляция дня." << std::endl;

    // Ночной режим - подогрев и легкий массаж
    std::cout << "  Ночной режим (подогрев + массаж): 8 часов." << std::endl;
    if (!isRunning) {
        turnOn();
    }
    work(8.0);
    
    // Дневной перерыв
    std::cout << "  Перерыв в работе: 12 часов." << std::endl;
    turnOff();
    
    // Вечерний режим - релаксационный массаж перед сном
    std::cout << "  Вечерний режим (массаж): 2 часа." << std::endl;
    turnOn();
    work(2.0);

        // Вечерний режим - успокаивающие колыбельные и аффирмации
    std::cout << "  Вечерний режим (аффирмации и колыбельные): 1 час." << std::endl;
    turnOn();
    work(1.0);
    
    // Ночной режим - только подогрев (экономный)
    std::cout << "  Ночной режим (только подогрев): 6 часов." << std::endl;
    work(6.0);
    turnOff();
}