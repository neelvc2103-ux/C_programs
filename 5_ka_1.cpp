/*Create a class 'DISTANCE' with feet and inches as data members. Create member function 
to input distance, member function to output distance and member function to add two 
distance objects. Write a main function to create objects of DISTANCE class. Input two 
distances and output the sum. */

#include <iostream>
using namespace std;

class Distance {
    int feet;
    int inch;

public:
    void give_dist() {
        cout << "Enter the Distance in feet: ";
        cin >> feet;
        cout << "Enter the Distance in inches: ";
        cin >> inch;
    }

    void print_dist() {
        cout << "Distance: " << feet << " feet " << inch << " inches" << endl;
    }

    void add_dist(Distance d1, Distance d2) {
        feet = d1.feet + d2.feet;
        inch = d1.inch + d2.inch;
        // Convert inches to feet if greater than or equal to 12
        feet += inch / 12;
        inch = inch % 12;
    }
};

int main() {
    Distance d1, d2, d3;
    d1.give_dist();  // Input first distance
    d2.give_dist();  // Input second distance
    d3.add_dist(d1, d2);  // Add both distances
    cout << "Total Distance: ";
    d3.print_dist();  // Print the total distance

    return 0;
}
