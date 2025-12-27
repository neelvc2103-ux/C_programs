/*Define a class to represent a bank account. Include the members like name of the depositor, 
account number, type of account, and balance amount in the account. Make functions; 
(1) To assign initial values 
(2) To deposit an amount 
(3) To withdraw an amount after checking the balance 
(4) To display name and balance  
Write a main program to test the program. */

#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    string name;
    int acc_no;
    string acc_type;
    double balance;

public:
    // Function to initialize account details
    void initialize() {
        cout << "Enter your name: ";
        getline(cin, name);
        cout << "Enter account number: ";
        cin >> acc_no;
        cout << "Enter account type (Savings/Current): ";
        cin >> acc_type;
        cout << "Enter initial balance: ";
        cin >> balance;
    }

    // Function to deposit an amount
    void deposit() {
        double amount;
        cout << "Enter deposit amount: ";
        cin >> amount;
        if (amount > 0) {
            balance += amount;
            cout << "Deposited: " << amount << "\n";
        } else {
            cout << "Invalid deposit amount!\n";
        }
    }

    // Function to withdraw an amount
    void withdraw() {
        double amount;
        cout << "Enter withdrawal amount: ";
        cin >> amount;
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Withdrawn: " << amount << "\n";
        } else {
            cout << "Insufficient balance or invalid amount!\n";
        }
    }

    // Function to display account details
    void display() const {
        cout << "\nAccount Details:\n";
        cout << "Name: " << name << "\n";
        cout << "Account Number: " << acc_no << "\n";
        cout << "Account Type: " << acc_type << "\n";
        cout << "Current Balance: " << balance << "\n";
    }
};

int main() {
    BankAccount acc;

    // Initialize account with user input
    acc.initialize();

    // Perform operations
    acc.deposit();
    acc.withdraw();
    acc.display();

    return 0;
}
