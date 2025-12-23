#include <iostream>
#include <string>
#include <vector>
using namespace std;

// Class for Bank Account
class BankAccount {
private:
    string name;
    int accountNumber;
    double balance;

public:
    BankAccount(string n, int accNo, double bal = 0.0) {
        name = n;
        accountNumber = accNo;
        balance = bal;
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Amount deposited successfully!\n";
        } else {
            cout << "Invalid amount!\n";
        }
    }

    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Withdrawal successful!\n";
        } else {
            cout << "Invalid amount or insufficient balance!\n";
        }
    }

    void displayAccount() {
        cout << "\nAccount Holder: " << name;
        cout << "\nAccount Number: " << accountNumber;
        cout << "\nBalance: " << balance << "\n";
    }

    int getAccountNumber() {
        return accountNumber;
    }
};

// Main function
int main() {
    vector<BankAccount> accounts;
    int choice;

    do {
        cout << "\n==== Bank Management System ====\n";
        cout << "1. Create New Account\n";
        cout << "2. Deposit Money\n";
        cout << "3. Withdraw Money\n";
        cout << "4. Check Account Details\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            string name;
            int accNo;
            cout << "Enter Account Holder Name: ";
            cin.ignore();
            getline(cin, name);
            cout << "Enter Account Number: ";
            cin >> accNo;
            accounts.push_back(BankAccount(name, accNo));
            cout << "Account created successfully!\n";
        }
        else if (choice == 2) {
            int accNo;
            double amount;
            cout << "Enter Account Number: ";
            cin >> accNo;
            bool found = false;
            for (auto &acc : accounts) {
                if (acc.getAccountNumber() == accNo) {
                    cout << "Enter Amount to Deposit: ";
                    cin >> amount;
                    acc.deposit(amount);
                    found = true;
                    break;
                }
            }
            if (!found) cout << "Account not found!\n";
        }
        else if (choice == 3) {
            int accNo;
            double amount;
            cout << "Enter Account Number: ";
            cin >> accNo;
            bool found = false;
            for (auto &acc : accounts) {
                if (acc.getAccountNumber() == accNo) {
                    cout << "Enter Amount to Withdraw: ";
                    cin >> amount;
                    acc.withdraw(amount);
                    found = true;
                    break;
                }
            }
            if (!found) cout << "Account not found!\n";
        }
        else if (choice == 4) {
            int accNo;
            cout << "Enter Account Number: ";
            cin >> accNo;
            bool found = false;
            for (auto &acc : accounts) {
                if (acc.getAccountNumber() == accNo) {
                    acc.displayAccount();
                    found = true;
                    break;
                }
            }
            if (!found) cout << "Account not found!\n";
        }
        else if (choice == 5) {
            cout << "Thank you for using the Bank System!\n";
        }
        else {
            cout << "Invalid choice!\n";
        }

    } while (choice != 5);

    return 0;
}

