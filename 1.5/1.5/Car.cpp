#include "Car.h"
#include <iostream>
using namespace std;

void Car::Init(string brand, int cylinders, int power)
{
    this->brand = brand;
    this->cylinders = cylinders;
    this->power = power;
}

void Car::Display() const
{
    cout << "Brand = " << brand << endl;
    cout << "Cylinders = " << cylinders << endl;
    cout << "Power = " << power << endl;
}

void Car::Read()
{
    cout << "Brand = ? "; cin >> brand;
    cout << "Cylinders = ? "; cin >> cylinders;
    cout << "Power = ? "; cin >> power;
}