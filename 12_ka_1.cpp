/*Write a program to implement single inheritance. Show the consequences of deriving a 
class in public, protected and private manner with a simple example. Consider a simple 
example. Class Student stores the roll-number, class Test stores the marks in two subjects 
and class Result contains the total marks obtained in the test. The class Result inherits the 
details of the marks obtained and roll number of students through multilevel inheritance. 
Write a program to demonstrate the above. */

#include <iostream>
using namespace std;

// Base Class: Student
class Student {
protected:
    int roll_no;
public:
    void getRoll_No() 
    {
        cout << "Enter Roll No.: ";
        cin >> roll_no;
    }
    void putRoll_No() 
    { 
        cout << "Roll Number: " << roll_no << endl; 
    }
};

// Demonstrating consequences of public, protected, and private inheritance
class A { public: int x = 10; };
class B_public : public A { };       // Public inheritance: x is public
class B_protected : protected A { }; // Protected inheritance: x is protected
class B_private : private A { };     // Private inheritance: x is private

// Intermediate Class: Test (Multilevel Inheritance)
class Test : public Student {
protected:
    float sub1, sub2;
public:
    void getMarks() 
    {
        cout << "Enter marks for 2 subjects out of 50: ";
        cin >> sub1 >> sub2;
    }
    void putMarks() 
    { 
        cout << "Marks: " << sub1 << ", " << sub2 << endl; 
    }
};

// Derived Class: Result (Multilevel Inheritance)
class Result : public Test {
    float total;
public:
    void calculateTotal() { total = sub1 + sub2; }
    void display() {
        putRoll_No();
        putMarks();
        cout << "Total Marks: " << total <<" out of 100"<< endl;
    }
};

int main() {
    // Demonstrating single inheritance consequences
    B_public obj1;
    cout << "Public Inheritance: " << obj1.x << endl; 

    // Multilevel Inheritance Demo
    Result r;
    r.getRoll_No();
    r.getMarks();
    r.calculateTotal();
    
    cout << "\n----- Student Result -----\n";
    r.display();

    return 0;
}
