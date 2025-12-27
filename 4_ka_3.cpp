// Create a program to convert temperature in Fahrenheit to Celsius and display, using class. 

#include<iostream>
using namespace std;
class Temperature
{
    float fahrenheit;
    public:
    Temperature(float f)
    {
        fahrenheit = f;
    } 
    float Celsius()
    {
        return (fahrenheit - 32) * 5 / 9;
    } 
    void display_temp()
    {
        cout<<"Temperature in celsius: "<< Celsius() <<endl;
    }
};
int main()
{
    float fahrenheit;
    cout << "Enter temperature in Fahrenheit: ";
    cin >> fahrenheit;
    Temperature T(fahrenheit);
    T.display_temp();
    return 0;
} 