#include "Bus.h"
#include <iostream>
using namespace std;

void Bus::Init(Car car, int seats)
{
    this->car = car;
    this->seats = seats;
}

void Bus::changeBrand(string brand)
{
    car.setBrand(brand);
}

void Bus::Display() const
{
    cout << "\nBus information:\n";
    car.Display();
    cout << "Seats = " << seats << endl;
}

void Bus::Read()
{
    Car c;
    cout << "\nEnter car information:\n";
    c.Read();
    car = c;
    cout << "Seats = ? "; cin >> seats;
}