/*Write a program to create a Constructor to allocate memory dynamically and read value.
Create a Display function to display the string. Create a Destructor function to free allocated
memory.*/

#include <iostream>
using namespace std;

class Cars {
    // Data members are private by default
    string brand;
    string model;
    int year;

public: // Corrected access specifier

    // Constructor
    Cars(string x, string y, int z) {
        brand = x;
        model = y;
        year = z;
        cout << "Constructor called for: " << brand << " " << model << " " << year << endl;
    }

    // Destructor
    ~Cars() {
        cout << "Destructor called for: " << brand << " " << model << " " << year << endl;
    }

};

int main() {
    Cars c1("Lamborghini", "Aventador", 2011);
    Cars c2("Porsche", "911 GT3 RS", 2006);
    return 0;
}
