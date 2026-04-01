#include <iostream>
using namespace std;

class Appliance
{
public:
    virtual void turnOn()
    {
        cout << "Turn On";
    }
};

class Fan : public Appliance
{
public:
    void turnOn()
    {
        cout << "Fan is turned on\n";
    }
};

class AirConditioner : public Appliance
{
public:
    void turnOn()
    {
        cout << "Air conditioner is turned on\n";
    }
};

int main()
{
    Appliance* appliance_pointer;

    Fan fan_obj;
    AirConditioner AC_obj;

    appliance_pointer = &fan_obj;
    appliance_pointer->turnOn();

    appliance_pointer = &AC_obj;
    appliance_pointer->turnOn();

    return 0;
}


