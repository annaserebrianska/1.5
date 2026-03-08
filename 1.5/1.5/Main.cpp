#include <iostream>
#include "Bus.h"
using namespace std;

int main()
{
    Bus b;
    b.Read();    // ручний ввід
    b.Display();

    cout << "\nChange brand and seats manually...\n";
    string newBrand;
    int newSeats;

    cout << "New brand = ? "; cin >> newBrand;
    b.changeBrand(newBrand);

    cout << "New seats = ? "; cin >> newSeats;
    b.setSeats(newSeats);

    b.Display();
    return 0;
}