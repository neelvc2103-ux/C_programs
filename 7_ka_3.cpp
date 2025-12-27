/*Create a class Time with members hours and minutes. Write a member function ‘add’ which 
takes 2 arguments of type class Time and demonstrate the use with a main program. */

#include <iostream>
using namespace std;

class Time {
private:
    int hours, mins;

public:
    Time() { hours = 0; mins = 0; }

    void setTime(int h, int m) {
        hours = h;
        mins = m;
    }

    void add(Time t1, Time t2) {
        mins = t1.mins + t2.mins;
        hours = t1.hours + t2.hours + (mins / 60);
        mins %= 60;
    }

    void display() {
        cout << hours << " hours " << mins << " mins\n";
    }
};

int main() {
    Time t1, t2, t3;
    
    t1.setTime(2, 50);
    t2.setTime(1, 20);

    t3.add(t1, t2);  // Add times t1 & t2
    cout << "Total Time: ";
    t3.display();

    return 0;
}
