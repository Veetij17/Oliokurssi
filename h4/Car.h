#ifndef CAR_H
#define CAR_H

#include "Engine.h"
#include "Wheel.h"
#include <string>

class Car
{
private:
    // Kooste: osat ovat suoraan Car-olion sisällä.
    Engine objEngine;
    Wheel objWheel1;
    Wheel objWheel2;
    Wheel objWheel3;
    Wheel objWheel4;

    std::string model;
    std::string brand;

public:
    Car();
    Car(std::string brand, std::string model);

    void setEngine();
    void setWheels();

    std::string getModel() const;
    void setModel(std::string model);

    std::string getBrand() const;
    void setBrand(std::string brand);

    void printDetails() const;
};

#endif // CAR_H
