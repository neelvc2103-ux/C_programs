/*Create a class Employee with suitable members and functions. Create an array of objects 
and demonstrate the use of the class using the main function.  */

#include <iostream>
using namespace std;

class Employee {
private:
    int emp_ID;
    string emp_Name;
    double salary;

public:
    void setDetails(int id, string name, double sal) {
        emp_ID = id;
        emp_Name = name;
        salary = sal;
    }

    void displayDetails() {
        cout << "ID: " << emp_ID << ", Name: " << emp_Name << ", Salary: " << salary << endl;
    }
};

int main() {
    Employee emp[2];  // Array of Employee objects

    // Setting details
    emp[0].setDetails(101, "Neel", 50000);
    emp[1].setDetails(102, "Meet", 40000);

    cout << "Employee Details:\n";
    for (int i = 0; i < 2; i++) emp[i].displayDetails();

    return 0;
}
