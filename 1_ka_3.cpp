/*Create a String class that includes all the string-related function like length, copy, compare, 
concatenation, sub string search (without using inbuilt string functions). */

#include <iostream>
using namespace std;

class String {
private:
    char *str;
    int size;

public:
    String() {
        size = 0;
        str = new char[1];
        str[0] = \0;
    }

    String(const char *s) {
        size = 0;
        while (s[size] != \0) size++;
        str = new char[size + 1];
        for (int i = 0; i <= size; i++) str[i] = s[i];
    }

    ~String() { delete[] str; }

    void input() {
        char temp[100];
        cout << "Enter string: ";
        cin.ignore();  // clears out any leftover newline characters (\n) from previous inputs
        cin.getline(temp, 100);  // reads a full line of input (including spaces) into temp
        size = 0;
        while (temp[size] != \0) size++;
        str = new char[size + 1];
        for (int i = 0; i <= size; i++) str[i] = temp[i];
    }

    int length() {
        int len = 0;
        while (str[len] != \0) len++;
        return len;
    }

    void copy(String &dest) {
        dest.size = size;
        dest.str = new char[size + 1];
        for (int i = 0; i <= size; i++) dest.str[i] = str[i];
    }

    int compare(const String &s) {
        for (int i = 0; str[i] != \0 || s.str[i] != \0; i++)
            if (str[i] != s.str[i]) return str[i] - s.str[i];
        return 0;
    }

    void concat(const String &s) {
        int newSize = size + s.size;
        char *newStr = new char[newSize + 1];
        for (int i = 0; i < size; i++) newStr[i] = str[i];
        for (int i = 0; i <= s.size; i++) newStr[size + i] = s.str[i];
        delete[] str;
        str = newStr;
        size = newSize;
    }

    int findSubstring(const String &substr) {
        for (int i = 0; i <= size - substr.size; i++) {
            int j;
            for (j = 0; j < substr.size; j++)
                if (str[i + j] != substr.str[j]) break;
            if (j == substr.size) return i;
        }
        return -1;
    }

    void display() { cout << str << endl; }
};

int main() {
    String s1, s2, s3;
    s1.input();
    s2.input();

    cout << "Length of first string: " << s1.length() << endl;

    s1.copy(s3);
    cout << "Copied String: "; s3.display();

    cout << "Comparison Result: " << s1.compare(s2) << endl;

    s1.concat(s2);
    cout << "Concatenated String: "; s1.display();

    String sub;
    cout << "Enter substring to search: ";
    sub.input();
    int pos = s1.findSubstring(sub);
    cout << "Substring found at position: " << (pos != -1 ? to_string(pos) : "Not Found") << endl;

    return 0;
}
