/*Write a program to demonstrate the use of arrays within a class. Create and manage an 
inventory system. */

#include <iostream>
using namespace std;

class Inventory {
    string items[5] = {"Pen", "Notebook", "Eraser", "Pencil", "Marker"};
    int stock[5] = {10, 5, 8, 12, 6};  // Initial stock

public:
    void displayItems() {
        cout << "\nInventory List:\n";
        for (int i = 0; i < 5; i++) {
            cout << i + 1 << ". " << items[i] << " - " << stock[i] << " in stock\n";
        }
    }

    void updateStock() {
        int choice, qty;
        cout << "Enter item number to update stock (1-5): ";
        cin >> choice;
        if (choice < 1 || choice > 5) {
            cout << "Invalid choice!\n";
            return;
        }
        cout << "Enter new stock quantity: ";
        cin >> qty;
        stock[choice - 1] = qty;
        cout << "Stock updated!\n";
    }
};

int main() {
    Inventory inv;
    int choice;

    do {
        cout << "\n1. Display Items\n2. Update Stock\n3. Exit\nEnter choice: ";
        cin >> choice;
        if (choice == 1) inv.displayItems();
        else if (choice == 2) inv.updateStock();
    } while (choice != 3);

    return 0;
}
