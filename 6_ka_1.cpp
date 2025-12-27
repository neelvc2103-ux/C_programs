/* Write a program to implement function overloading in order to compute power(m,n) 
where, 
(1) m is double and n is int 
(2) m and n are int. */

#include <iostream>
#include <cmath>
using namespace std;
double power(double m, int n) {      // Function to calculate power when base is double and exponent is int
    return pow(m, n);
}

int power(int m, int n) {          // Function to calculate power when both base and exponent are int
    return static_cast<int>(pow(m, n));
}

int main() {
    double base1;
    int exp1, base2, exp2;

    cout << "Enter a double base and an int exponent: ";
    cin >> base1 >> exp1;
    cout << "Power(" << base1 << ", " << exp1 << ") = " << power(base1, exp1) << endl;

    cout << "Enter an int base and an int exponent: ";
    cin >> base2 >> exp2;
    cout << "Power(" << base2 << ", " << exp2 << ") = " << power(base2, exp2) << endl;

    return 0;
}
