#include <iostream>
using namespace std;

int main() {
    double balance = 1000.0;  // رصيد ابتدائي
    int choice;
    double amount;

    cout << "=== Simple ATM System ===\n";

    do {
        cout << "\n1) Check Balance\n";
        cout << "2) Deposit\n";
        cout << "3) Withdraw\n";
        cout << "0) Exit\n";
        cout << "Choose an option: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Your balance = $" << balance << endl;
                break;
            case 2:
                cout << "Enter deposit amount: $";
                cin >> amount;
                balance += amount;
                cout << "Deposit successful. New balance = $" << balance << endl;
                break;
            case 3:
                cout << "Enter withdraw amount: $";
                cin >> amount;
                if (amount > balance) {
                    cout << "Insufficient funds!\n";
                } else {
                    balance -= amount;
                    cout << "Withdrawal successful. New balance = $" << balance << endl;
                }
                break;
            case 0:
                cout << "Goodbye!\n";
                break;
            default:
                cout << "Invalid choice!\n";
        }
    } while (choice != 0);

    return 0;
}

