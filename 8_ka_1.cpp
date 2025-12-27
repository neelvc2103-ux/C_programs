/* Create a class Sample with members a and b of type integer. Write a friend function that 
takes an object as argument and calculates the mean of the two members. */

#include <iostream>
using namespace std;

class Sample {
private:
    int a, b;

public:
    Sample(int x, int y) 
    { 
        a = x; b = y; 
    }

    friend void calculateMean(Sample s);  // Friend function declaration
};

void calculateMean(Sample s) 
{                                                  // Friend function definition
    cout << "Mean: " << (s.a + s.b) / 2.0 << endl;
}

int main() {
    Sample obj(10, 20);
    calculateMean(obj);  // Call friend function
    return 0;
}
