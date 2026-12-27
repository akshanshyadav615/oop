#include <iostream>
using namespace std;
//Practical 3.1: Write a C++ program to implement a Bank Account Management System using data hiding, constructors, destructors, and member functions. Create a BankAccount class with private account details and implement deposit, withdrawal, and display functions. Reject negative amounts and withdrawals exceeding the balance. Display account details and a destructor message when the object is destroyed.
class BankAccount {
private:
    int accountNumber;
    string accountHolderName;
    double balance;

public:
    // Constructor
    BankAccount(int accNo, string name, double bal) {
        accountNumber = accNo;
        accountHolderName = name;
        balance = bal;
    }

    // Deposit function
    void deposit(double amount) {
        if (amount <= 0) {
            cout << "Invalid deposit amount!" << endl;
        } else {
            balance += amount;
            cout << "Amount deposited successfully." << endl;
        }
    }

    // Withdraw function
    void withdraw(double amount) {
        if (amount <= 0) {
            cout << "Invalid withdrawal amount!" << endl;
        }
        else if (amount > balance) {
            cout << "Insufficient balance! Withdrawal cannot be made." << endl;
        }
        else {
            balance -= amount;
            cout << "Amount withdrawn successfully." << endl;
        }
    }

    // Display account details
    void displayDetails() {
        cout << "\n--- Account Details ---" << endl;
        cout << "Account Number: " << accountNumber << endl;
        cout << "Account Holder: " << accountHolderName << endl;
        cout << "Balance: " << balance << endl;
    }

    // Destructor
    ~BankAccount() {
        cout << "\nBank account object destroyed." << endl;
    }
};

int main() {
    // Creating account using constructor
    BankAccount account(101, "Akshansh", 10000);

    account.displayDetails();

    // Deposit
    account.deposit(5000);

    // Withdraw
    account.withdraw(3000);

    // Invalid withdrawal
    account.withdraw(15000);

    // Invalid deposit
    account.deposit(-500);

    // Invalid withdrawal
    account.withdraw(-100);

    account.displayDetails();

    return 0;
}