/*Design a class Polar which describes a point in the plane using polar coordinates radius and 
angle. Use overloaded + operator to add two polar objects. */

#include <iostream>
#include <cmath>
using namespace std;

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

class Polar {
public:
    double r, a; // r = radius, a = angle in radians

    Polar(double r = 0, double a = 0) : r(r), a(a) {}

    Polar operator+(const Polar &p) {
        double x = r * cos(a) + p.r * cos(p.a);   //coordinate to polar
        double y = r * sin(a) + p.r * sin(p.a);
        return Polar(sqrt(x * x + y * y), atan2(y, x));  //polar to coordinate, sqrt(x * x + y * y) = r, atan2(y, x) = a
    }

    void display() { 
        cout << "Radius: " << r << ", Angle: " << a * (180 / M_PI) << "°\n"; 
    }
};

int main() {
    double r1, a1, r2, a2;
    
    // Taking input from the user
    cout << "Enter radius and angle (in degrees) for 1st polar coordinate: ";
    cin >> r1 >> a1;
    cout << "Enter radius and angle (in degrees) for 2nd polar coordinate: ";
    cin >> r2 >> a2;

    // Convert angle to radians for calculations
    a1 = a1 * M_PI / 180;
    a2 = a2 * M_PI / 180;

    // Create objects and add
    Polar p1(r1, a1), p2(r2, a2);
    Polar sum = p1 + p2;

    // Display result
    cout << "Sum of Polar Coordinates:\n";
    sum.display();
}
