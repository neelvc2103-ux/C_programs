//Write a program to convert a basic type to a class type and vice versa. 

#include <iostream>
using namespace std;

class Number {
private:
    int value;

public:
    Number() //constructur
    { 
        value = 0; 
    }

    Number(int v) 
    { 
        value = v; 
    }  // Basic type to class type

    operator int() 
    { 
        return value; 
    }  // Class type to basic type

    void display() 
    { 
        cout << "Value: " << value << endl; 
    }

    void input() 
    {
        cout << "Enter a number: ";
        cin >> value;
    }
};

int main() {
    Number num;
    num.input();

    int x = num;  // Object to int conversion
    cout << "Converted to int: " << x << endl;

    Number num2 = x;  // Int to object conversion
    num2.display();

    return 0;
}
