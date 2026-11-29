#include "car.h"

using namespace std;

string Car::getBrand() const
{
    return brand;
}

void Car::setBrand(const string &newBrand)
{
    brand = newBrand;
}

string Car::getModel() const
{
    return model;
}

void Car::setModel(const string &newModel)
{
    model = newModel;
}

void Car::setEngine(int horsepower, double displacement)
{
    objEngine=Engine(horsepower, displacement);
}
void Car::setWheels(int size,string type)
{
    objWheel1= Wheel(size, type);
    objWheel2 = Wheel(size, type);
    objWheel3= Wheel(size, type);
    objWheel4=Wheel(size, type);
}
Car::Car(string brand, string model)
{
    this->brand=brand;
    this->model=model;
}

void Car::printDetails()
{
    cout << "Auto : "<<model <<brand<<endl;
    cout <<"Moottori: "<<objEngine.getHorsepower()<<" hp, "<<objEngine.getDisplacement()<<" L"<<endl;

    cout <<"Rengas 1:"<<objWheel1.getSize()<<", "<<objWheel1.getType()<<endl;
    cout <<"Rengas 2:"<<objWheel2.getSize()<<", "<<objWheel2.getType()<<endl;
    cout <<"Rengas 3:"<<objWheel3.getSize()<<", "<<objWheel3.getType()<<endl;
    cout <<"Rengas 4:"<<objWheel4.getSize()<<", "<<objWheel4.getType()<<endl;
}
