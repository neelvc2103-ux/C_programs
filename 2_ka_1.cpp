/* Write a program to find the largest of three integers using a swap function. The function
accepts integer arguments by reference.*/

#include <iostream>
using namespace std;
void swap(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}
void find_largest(int &x, int &y, int &z) {
    if (x < y) swap(x, y); // Ensure x is the largest
    if (x < z) swap(x, z);
}
void swap_all(int &a, int &b, int &c) {
    int temp = a;
    a = b;
    b = c;
    c = temp;
}

int main() {
    int a, b, c;
    cout << "Enter 3 numbers: ";
    cin >> a >> b >> c;
    int og_a = a, og_b = b, og_c = c;
    find_largest(a, b, c);
    cout << "The largest number is: " << a << endl;
    swap_all(og_a, og_b, og_c);
    cout << "After swapping: a = " << og_a << ", b = " << og_b << ", c = " << og_c << endl;
    return 0;
}
