/*Create a class Complex that has two members of type float. Write a friend function that 
calculate the sum of the two complex objects and returns the result as an object. 
Demonstrate the working using a main function. For the Complex class, demonstrate the 
use of multiple constructors. */

#include <iostream>
using namespace std;

class Complex 
{
private:
    float real, img;

public:
    Complex() 
    { 
        real = 0; img = 0; 
    }  // Default constructor
    Complex(float r, float i) 
    { 
        real = r; img = i; 
    }  // Parameterized constructor
    Complex(const Complex &c) 
    { 
        real = c.real; img = c.img; 
    }  // Copy constructor

    friend Complex sum(Complex c1, Complex c2); // Friend function declaration

    void display() 
    {
        cout << real << " + " << img << "i" << endl;
    }
};

// Friend function to add two complex numbers
Complex sum(Complex c1, Complex c2) 
{
    return Complex(c1.real + c2.real, c1.img + c2.img);
}

int main() 
{
    Complex c1(3.5, 2.5), c2(1.5, 4.5), c3;
    
    c3 = sum(c1, c2);  // Adding two Complex numbers
    cout << "Sum: ";
    c3.display();

    // Demonstrating copy constructor
    Complex c4 = c3;
    cout << "Copied Object: ";
    c4.display();

    return 0;
}
