#include <iostream>
using namespace std;

class Ride
{
public:
    virtual void bookRide() = 0;
};

class Bike : public Ride
{
public:
    void bookRide()
    {
        cout << "Bike ride booked successfully\n";
    }
};

class Car : public Ride
{
public:
    void bookRide()
    {
        cout << "Car ride booked successfully\n";
    }
};

int main()
{
    Ride* ride_pointer;

    Bike bike_obj;
    Car car_obj;

    ride_pointer = &bike_obj;
    ride_pointer->bookRide();

    ride_pointer = &car_obj;
    ride_pointer->bookRide();

    return 0;
}


