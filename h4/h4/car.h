#ifndef CAR_H
#define CAR_H

#include<memory.h>
#include"wheel.h"
#include "engine.h"

class Car{
private:
    Engine objEngine;

    Wheel objWheel1;
    Wheel objWheel2;
    Wheel objWheel3;
    Wheel objWheel4;

    string model;
    string brand;

public:
    Car();
    Car(string, string);

    void setEngine(int, double);
    void setWheels(int, string);
    void printDetails();
    string getModel() const;
    void setModel(const string &newModel);
    string getBrand() const;
    void setBrand(const string &newBrand);
    void setObjWheel1(const Wheel &newObjWheel1);
};

#endif // CAR_H
