#include <iostream>
using namespace std;

int main() {
    double balance = 0.0; // User's account balance
    int choice;           // Menu choice
    double amount;        // Amount to deposit or withdraw
    cout << " Esham Amjad " << "069 " << endl;

    // The program runs until the user chooses to exit
    while (true) {
        // Display the menu
        cout << "\n==== ATM Menu ====\n";
        cout << "1. Deposit\n";
        cout << "2. Withdraw\n";
        cout << "3. Check Balance\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        // Use switch to handle the menu choice
        switch (choice) {
            case 1: // Deposit
                cout << "Enter amount to deposit: ";
                cin >> amount;
                if (amount > 0) {
                    balance += amount;
                    cout << "Deposited $" << amount << " successfully.\n";
                } else {
                    cout << "Invalid amount.\n";
                }
                break;

            case 2: // Withdraw
                cout << "Enter amount to withdraw: ";
                cin >> amount;
                if (amount > 0 && amount <= balance) {
                    balance -= amount;
                    cout << "Withdrawn $" << amount << " successfully.\n";
                } else {
                    cout << "Invalid amount or insufficient balance.\n";
                }
                break;

            case 3: // Check Balance
                cout << "Your current balance is $" << balance << ".\n";
                break;

            case 4: // Exit
                cout << "Thank you for using the ATM. Goodbye!\n";
                return 0;

            default: // Invalid choice
                cout << "Invalid choice. Please try again.\n";
                break;
        }
    }

    return 0;
}

