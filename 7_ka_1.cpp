//Create a program to understand and use of static members and static member functions.

#include <iostream>
using namespace std;

class Counter {
private:
    static int count;  // Static data member

public:
    Counter() { count++; }  // Increments count for every object created

    static void showCount() {  // Static function to access static member
        cout << "Total Objects Created: " << count << endl;
    }
};

int Counter::count = 0; // Initializing static member

int main() {
    Counter c1, c2, c3;
    Counter::showCount();  // Accessing static function without object
    return 0;
}
