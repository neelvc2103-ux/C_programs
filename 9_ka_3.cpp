// Write a program to overload the unary – operator for a suitable class. 

#include <iostream>
using namespace std;

class Number {
private:
    int value;

public:
    Number(int v)
    { 
        value = v; 
    }

    Number operator-()                 // pass by value so no &
    {                                  // Overloading unary minus (-)
        return Number(-value);
    }

    void display() 
    { 
        cout << "Value: " << value << endl; 
    }
};

int main() {
    int userValue;
    cout << "Enter a number: ";
    cin >> userValue;

    Number num1(userValue);
    Number num2 = -num1;          // Using overloaded unary (-)

    cout << "Negated ";
    num2.display();

    return 0;
}
