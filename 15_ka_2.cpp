/*Write a program to use the following functions: Seekg(), Tellg(), Seekp(), Tellp(), Put(), 
Get(), Write(), Read(). */

/*
| Function   | What it does                             |
|------------|------------------------------------------|
| put()    | Writes a single character                |
| get()    | Reads a single character                 |
| seekp()  | Moves the write pointer                  |
| tellp()  | Shows current write position             |
| seekg()  | Moves the read pointer                   | 
| tellg()  | Shows current read position              |
| write()  | Writes raw bytes (like binary files)     |
| read()   | Reads raw bytes                          |    */

#include <iostream>
#include <fstream>
using namespace std;

int main() {
    fstream file;
    string filename = "demo.txt";

    // 1️⃣ Create and open file in both read/write mode
    file.open(filename, ios::in | ios::out | ios::trunc);  // trunc clears the file
    if (!file) {
        cout << "Error opening file!\n";
        return 1;
    }

    // 2️⃣ Write characters using put()
    file.put('H');
    file.put('i');
    file.put('!');
    cout << "Characters written using put().\n";

    // 3️⃣ Tellp shows current write position
    cout << "Write pointer (tellp): " << file.tellp() << endl;

    // 4️⃣ Move write pointer using seekp()
    file.seekp(1); // move to second character
    file.put('o'); // replace 'i' with 'o'

    // 5️⃣ Reset file pointer to beginning to read
    file.seekg(0);

    // 6️⃣ Read using get()
    char ch;
    cout << "Reading characters using get(): ";
    while (file.get(ch)) {
        cout << ch;
    }
    cout << endl;

    // 7️⃣ Tellg shows current read position
    cout << "Read pointer (tellg): " << file.tellg() << endl;

    file.close();

    // 8️⃣ Now demonstrate write() and read() (for binary-style I/O)
    ofstream binOut("binary.dat", ios::binary);
    string text = "NeelTheGOAT";
    binOut.write(text.c_str(), text.size());
    binOut.close();
    cout << "Binary data written using write().\n";

    // 9️⃣ Read from binary file using read()
    ifstream binIn("binary.dat", ios::binary);
    char buffer[20];
    binIn.read(buffer, text.size());
    buffer[text.size()] = '\0'; // null-terminate for safety
    cout << "Binary data read using read(): " << buffer << endl;

    binIn.close();
    return 0;
}
