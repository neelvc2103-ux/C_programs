/*Define two classes Polar and Rectangle to represent points in the polar and rectangular 
systems. Use conversion routines to convert from one system to the other. */

#include <iostream>
#include <cmath>
using namespace std;
#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

class Rectangle; // Forward declaration

class Polar {
public:
    double r, theta;
    Polar(double r = 0, double theta = 0) : r(r), theta(theta * M_PI / 180) {} // Convert degrees to radians
    Polar(Rectangle rect);
    void display() 
    { 
        cout << "Polar: r = " << r << ", θ = " << theta * 180 / M_PI << " degrees\n"; 
    }
};

class Rectangle {
public:
    double x, y;
    Rectangle(double x = 0, double y = 0) : x(x), y(y) {}
    Rectangle(Polar p) : x(p.r * cos(p.theta)), y(p.r * sin(p.theta)) {}
    void display() 
    { 
        cout << "Rectangle: x = " << x << ", y = " << y << "\n"; 
    }
};

Polar::Polar(Rectangle rect) 
{
    r = sqrt(rect.x * rect.x + rect.y * rect.y);
    theta = atan2(rect.y, rect.x);
}

int main() 
{
    double x, y, r, theta;

    cout << "Enter Cartesian Coordinates (X Y): ";
    cin >> x >> y;
    Polar p = Rectangle(x, y);
    p.display();

    cout << "Enter Polar Coordinates (r θ in degrees): "; 
    cin >> r >> theta;
    Rectangle rect = Polar(r, theta);
    rect.display();

    return 0;
}
