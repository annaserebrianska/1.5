#pragma once
#include "Car.h"
#include <string>
using namespace std;

class Bus
{
private:
    Car car;
    int seats;

public:
    Car getCar() const { return car; }
    int getSeats() const { return seats; }

    void setSeats(int seats) { this->seats = seats; }
    void changeBrand(string brand);
    void Init(Car car, int seats);
    void Display() const;
    void Read();
};