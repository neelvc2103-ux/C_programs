/*Write a program to produce formatted output using the following functions: Width(), 
Precision(), Fill(), Setf(), Unsetf(). */
#include <iostream>
#include <iomanip>  // for manipulators
using namespace std;

int main() 
{
    double num1 = 123.456789;
    int num2 = 47;

    cout << "Using width() and precision()\n";
    cout << "Default: " << num1 << endl;
    cout << "Width 15, Precision 2: " << setw(15) << setprecision(2) << num1 << endl;
    cout << "Width 15, Precision 4: " << setw(15) << setprecision(4) << num1 << endl;
    cout << "Width 10, Precision 3: " << setw(10) << setprecision(3) << num1 << endl;

    cout << "\nUsing fill()\n";
    cout << "Fill with *: " << setw(10) << setfill('*') << num2 << endl;

    cout << "\nUsing setf()\n";
    cout.setf(ios::fixed);
    cout << "Fixed format: " << setw(10) << num1 << endl;

    cout.setf(ios::scientific);
    cout << "Scientific format: " << setw(10) << num1 << endl;

    cout << "\nUsing unsetf()\n";
    cout.unsetf(ios::fixed | ios::scientific);
    cout << "Default format again: " << setw(10) << num1 << endl;

    return 0;
}
