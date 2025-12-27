/*Write a program to demonstrate how parameters are passed to the base class constructor 
via the derived class constructor. */
#include <iostream>
using namespace std;

// Base class
class Vehicle {
    string brand;
    int year;

public:
    Vehicle(string b, int y) : brand(b), year(y) 
    {
        cout << "Vehicle constructor called..." << endl;
        cout << "Brand: " << brand << ", Year: " << year << endl;
    }
};

// Derived class
class Car : public Vehicle 
{
    string model;

public:
    // Constructor of Car passes parameters to Vehicle
    Car(string b, int y, string m) : Vehicle(b, y), model(m) 
    {
        cout << "Car constructor called..." << endl;
        cout << "Model: " << model << endl;
    }
};

int main() 
{
    // Creating an object of Car
    Car c("Porsche", 1998, "911 GT RS");

    return 0;
}
