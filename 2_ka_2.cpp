/*Design classes named Triangle, Square, and Circle. Make the different function in each class
to find area of particular shape.*/

#include<iostream>
using namespace std;
class triangle
{
    float b,h;
    public:
    void area()
    {
        float area;
        cout<<"Enter the base and height of the triangle: ";
        cin>>b>>h;
        area = 0.5*b*h;
        cout<<"Area of triangle: "<<area<<endl;
    }
};
class square
{
    float x;
    public:
    void area()
    {
        float area;
        cout<<"Enter the side of the square: ";
        cin>>x;
        area = x*x;
        cout<<"Area of square: "<<area<<endl;
    }
};
class circle
{
    float r;
    public:
    void area()
    {
        float area;
        cout<<"Enter the radius of the circle: ";
        cin>>r;
        area = 3.14*r*r;
        cout<<"Area of circle: "<<area<<endl;
    }
};
int main()
{
    triangle t;
    square s;
    circle c;
    t.area();
    s.area();
    c.area();
    return 0;
}