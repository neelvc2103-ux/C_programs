//Write a program to overload the << and >> operators. 

#include <iostream>
using namespace std;

class Person {
private:
    string name;
    int age;

public:
    void setData(string n, int a) 
    {                            // Custom function to set values
        name = n;
        age = a;
    }

    void showData() 
    {                         // Custom function to display values
        cout << "Name: " << name << ", Age: " << age << endl;
    }

    // Overloading << operator (Custom)
    void operator<<(const Person &p) 
    {
        cout << "Name: " << p.name << ", Age: " << p.age << endl;
    }

    // Overloading >> operator (Custom)
    void operator>>(Person &p) 
    {
        cout << "Enter name: ";
        cin >> p.name;
        cout << "Enter age: ";
        cin >> p.age;
    }
};

int main() {
    Person p1, p2;

    // Taking input
    p1 >> p2; // Using overloaded >>

    // Displaying output
    p1 << p2; // Using overloaded <<

    return 0;
}
