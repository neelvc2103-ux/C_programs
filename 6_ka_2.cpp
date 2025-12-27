/* Create a function called reverse that takes two parameters. The first parameter, called str 
is a pointer to a string that will be reversed upon return from the function. The second 
parameter is called count, and it specifies how many characters of str to reverse. Give count 
a default value that, when present, tells function reverse to reverse the entire string. */

#include <iostream>
#include <cstring>

using namespace std;

void reverse(char* str, int count = -1) {
    int len = strlen(str);
    if (count == -1 || count > len) 
        count = len;

    for (int i = 0; i < count / 2; i++) {
        swap(str[i], str[count - i - 1]);
    }
}

int main() {
    char str1[100], str2[100];
    int count;

    cout << "Enter a string to reverse completely: ";
    cin >> str1;
    reverse(str1);
    cout << "Reversed String: " << str1 << endl;

    cout << "Enter a string to reverse partially: ";
    cin >> str2;
    cout << "Enter the no. of chs to reverse: ";
    cin >> count;
    reverse(str2, count);
    cout << "Partially Reversed String: " << str2 << endl;

    return 0;
}
