//Write a program to create files with constructor function, open function, and using various file mode parameters. 

#include <iostream>
#include <fstream> // file stream
using namespace std;

int main() {
    string filename = "sample.txt";

    // 1️⃣ Create a file using constructor
    ofstream file1(filename);  // file created using constructor
    if (file1.is_open()) {
        file1 << "This file is created using constructor.\n";
        file1.close();
        cout << "File created and written using constructor.\n";
    }

    // 2️⃣ Append to file using open() + ios::app
    ofstream file2;
    file2.open(filename, ios::app);  // append mode
    if (file2.is_open()) {
        file2 << "Appended this line using ios::app mode.\n";
        file2.close();
        cout << "Content appended using open() + ios::app.\n";
    }

    // 3️⃣ Read file using open() + ios::in
    ifstream file3;
    file3.open(filename, ios::in);  // input/read mode
    if (file3.is_open()) {
        cout << "\nReading file content:\n";
        string line;
        while (getline(file3, line)) {
            cout << line << endl;
        }
        file3.close();
    } else {
        cout << "Failed to open file in read mode.\n";
    }

    return 0;
}
