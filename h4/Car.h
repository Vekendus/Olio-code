#pragma once

#include "Engine.h"
#include "Wheel.h"
#include <string>

class Car {
private:
    Engine objEngine;
    Wheel objWheel1;
    Wheel objWheel2;
    Wheel objWheel3;
    Wheel objWheel4;
    std::string model;
    std::string brand;

public:
    Car();
    Car(const std::string& brand, const std::string& model);

    void setEngine();
    void setWheels();
    std::string getModel() const;
    void setModel(const std::string& model);
    std::string getBrand() const;
    void setBrand(const std::string& brand);
    void printDetails() const;
};
