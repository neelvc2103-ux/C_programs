/* 
Write a program to read a list containing item name, item code, and cost interactively 
and produce a three column output as shown below.  
NAME        CODE      COST  
___________________________________________  
Turbo C++   1001     250.95  
C Primer    905      95.70  
…            …         … 
…            …         … 
___________________________________________  
*/

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const int SIZE = 4; // You can increase for more entries
    string name[SIZE];
    int code[SIZE];
    float cost[SIZE];

    // Input

    for (int i = 0; i < SIZE; ++i) 
    {
        cout << "Enter item name: ";
        cin.ignore(); // Clear input buffer before getline
        getline(cin, name[i]);
        cout << "Enter item code: ";
        cin >> code[i];
        cout << "Enter item cost: ";
        cin >> cost[i];
    }

    // Output
    cout << "\n" << setw(20) << left << "NAME" << setw(10) << "CODE" << setw(10) << "COST" << endl;
    cout << "----------------------------------------" << endl;

    for (int i = 0; i < SIZE; ++i)
    {
        cout << setw(20) << left << name[i] << setw(10) << code[i] << fixed << setprecision(2) << setw(10) << cost[i] << endl;
    }

    return 0;
}


