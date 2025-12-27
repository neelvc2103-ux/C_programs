/* Create a class with string pointer as data member and member functions.*/

#include <iostream>
using namespace std;

class str_ptr {
    char *p; 

public:
    void get_data() {
        p = new char[15]; 
        char name[] = "Neel Chauhan"; 
        for (int i = 0; name[i] != '\0'; i++) {
            p[i] = name[i]; 
        }
        p[10] = '\0'; 
    }

    void print_data() {
        cout << p << endl; 
    }

    void free_memory() {
        delete[] p; 
    }
};

int main() {
    str_ptr s1;
    s1.get_data();
    s1.print_data();
    s1.free_memory(); 
    return 0;
}
