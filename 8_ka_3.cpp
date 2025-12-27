// Write a program to demonstrate the use of copy constructor. 

#include <iostream>
using namespace std;

class Number {
private:
    int value;

public:
    Number(int v) 
    { 
        value = v;
    }                           // Parameterized constructor

    Number(const Number &obj)
    {                            // Copy constructor
        value = obj.value;
    }

    void display() 
    { 
        cout << "Value: " << value << endl; 
    }
};

int main() 
{
    Number num1(100);  // Original object
    Number num2 = num1;  // Copy constructor is invoked

    num1.display();
    num2.display();

    return 0;
}
