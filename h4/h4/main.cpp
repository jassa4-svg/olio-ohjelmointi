#include "car.h"

using namespace std;

int main()
{
    Car car("Toyota","Corolla");
    car.setEngine(150, 2);
    car.setWheels(17, "kesarengas");
    car.printDetails();

    return 0;
}
