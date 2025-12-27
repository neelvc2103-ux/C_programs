//Write a program to use the following functions: Put(), Get(), Getline(), Write(). 
#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char ch;
    string line;
    char text[50];

    // get() + put()
    cout << "Char: ";
    ch = cin.get();
    cout.put(ch);
    cout << endl;

    cin.ignore();

    // getline() with string
    cout << "Line: ";
    getline(cin, line);
    cout << line << endl;

    // getline() with char[] + write()
    cout << "Text: ";
    cin.getline(text, 50);
    cout.write(text, strlen(text));
    cout << endl;

    return 0;
}
