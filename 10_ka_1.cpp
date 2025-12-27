// Write a program to overload the + and == operators for the string class. 

#include <iostream>
#include <cstring>
using namespace std;

class String {
private:
    string str;

public:
    String() {}  // Default constructor

    String(string s)   //para. constructor
    { 
        str = s; 
    }

    String operator+(const String &s)  //pass by reference
    {                                // Overloading +
        return String(str + s.str);
    }

    bool operator==(const String &s) 
    {                               // Overloading ==
        return str == s.str;
    }

    void display() 
    { 
        cout << "String: " << str << endl; 
    }

    void input() 
    { 
        cout << "Enter string: "; 
        cin >> str; 
    }
};

int main() {
    String s1, s2;
    
    s1.input();
    s2.input();

    String s3 = s1 + s2;  // Concatenation
    cout << "Concatenated ";
    s3.display();

    if (s1 == s2)
        cout << "Strings are equal.\n";
    else
        cout << "Strings are not equal.\n";

    return 0;
}
