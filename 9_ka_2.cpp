//Write a program to overload the + and – operators for the complex class.

#include <iostream>
using namespace std;

class Complex {
private:
    float real, img;

public:
    void get_data()
    {
        cout<<"Enter the real part: \n";
        cin>>real;
        cout<<"Enter the imaginary part: \n";
        cin>>img;
        
    }
    Complex(float r = 0, float i = 0) 
    {
         real = r; img = i; 
    }

    Complex operator+(const Complex &c)   //c is an object of class Complex - pass by reference so &
    
    {                                                 // Overloading +
        return Complex(real + c.real, img + c.img);
    }

    Complex operator-(const Complex &c) 
    {                                                // Overloading -
        return Complex(real - c.real, img - c.img);
    }

    void display()
    {
        cout << real << " + " << img << "i" << endl;
    }
};

int main() {
    Complex c1, c2;
    cout<<"Enter first complex number: \n";
    c1.get_data();
    cout<<"Enter second complex number: \n";
    c2.get_data();
    

    Complex sum = c1 + c2;
    Complex diff = c1 - c2;

    cout << "Sum: ";
    sum.display();
    cout << "Difference: ";
    diff.display();

    return 0;
}
