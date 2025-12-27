// Write a program to use manipulators setw, setiosflags and setprecision for formatted output.

#include <iostream>
#include <iomanip> // for setw, setiosflags, setprecision
using namespace std;

int main() {
    float num = 123.4567;

    cout << "Formatted Output:\n";
    cout << setw(10) << setiosflags(ios::fixed) << setprecision(2) << num << endl;
    cout << setw(10) << setiosflags(ios::showpoint | ios::fixed) << setprecision(4) << num << endl;

    return 0;
}
