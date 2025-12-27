//Write a program to convert an object of one class to another class. 

#include <iostream>
using namespace std;

class Meters; // Forward declaration

class Distance {
public:
    int feet;
    float inches;
    Distance(int f = 0, float i = 0) : feet(f), inches(i) {}
};

class Meters {
public:
    int meters;
    float centimeters;
    Meters(int m = 0, float cm = 0) : meters(m), centimeters(cm) {}
    Meters(Distance d); // Constructor for conversion
    void display() 
    { 
        cout << meters << "m " << centimeters << "cm\n"; 
    }
};

// Conversion Constructor (Distance → Meters)
Meters::Meters(Distance d) {
    float totalCm = (d.feet * 12 + d.inches) * 2.54;  //d.feet*12 -> feet to inch,  2.54cm = 1 inch
    meters = totalCm / 100;
    centimeters = totalCm - meters * 100;
}

int main() {
    Distance d(5, 7.5);
    Meters m = d; // Uses the conversion constructor
    m.display();
}
