//Write a program to overload the [] operator. 

#include <iostream>
using namespace std;

class MyArray {
private:
    int arr[5];

public:
    void input() 
    {
        cout << "Enter 5 elements: ";
        for (int i = 0; i < 5; i++)
            cin >> arr[i];
    }

    int operator[](int index) 
    {                                  // Overloading []
        if (index >= 0 && index < 5)
            return arr[index];
        else {
            cout << "Index out of bounds!\n";
            return -1;
        }
    }
};

int main() {
    MyArray arr;
    arr.input();

    int idx;
    cout << "Enter index to access: ";
    cin >> idx;

    cout << "Value at index " << idx << ": " << arr[idx] << endl;

    return 0;
}
