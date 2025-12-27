/*• Write a program to implement single inheritance. Show the consequences of deriving a 
class in public, protected and private manner with a simple example. Consider a simple 
example. Class Student stores the roll-number, class Test stores the marks in two subjects 
and class Result contains the total marks obtained in the test. The class Result inherits the 
details of the marks obtained and roll number of students through multilevel inheritance. 
Write a program to demonstrate the above. 
• Extend the above program in to add a Sports class. The Result class inherits the details of 
marks obtained from class Test and the performance in sports from the Sports class (hybrid 
inheritance). */

#include <iostream>
using namespace std;

// Base Class: Student
class Student {
protected:
    int roll_no;
public:
    void getRollNo() 
    {
        cout << "Enter Roll Number: ";
        cin >> roll_no;
    }
    void putRollNo() 
    { 
        cout << "Roll Number: " << roll_no << endl; 
    }
};

// Intermediate Class: Test (Multilevel Inheritance)
class Test : public Student {
protected:
    float sub1, sub2;
public:
    void getMarks() 
    {
        cout << "Enter marks for 2 subjects out of 50 in each: ";
        cin >> sub1 >> sub2;
    }
    void putMarks() 
    { 
        cout << "Marks: " << sub1 << ", " << sub2 << endl; 
    }
};

// New Class: Sports (Hybrid Inheritance)
class Sports {
protected:
    float sportsMarks;
public:
    void getSportsMarks() 
    {
        cout << "Enter Sports Marks out of 50: ";
        cin >> sportsMarks;
    }
    void putSportsMarks() 
    {
         cout << "Sports Marks: " << sportsMarks << endl; 
    }
};

// Derived Class: Result (Hybrid Inheritance)
class Result : public Test, public Sports 
{
    float total;
public:
    void calculateTotal() 
    { 
        total = sub1 + sub2 + sportsMarks; 
    }
    void display() 
    {
        putRollNo();
        putMarks();
        putSportsMarks();
        cout << "Total Marks: " << total << " out of 150 " << endl;
    }
};

// Main Function
int main() 
{
    Result r;
    r.getRollNo();
    r.getMarks();
    r.getSportsMarks();
    r.calculateTotal();
    
    cout << "\n----- Student Final Result -----\n";
    r.display();

    return 0;
}