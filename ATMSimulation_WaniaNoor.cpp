#include <iostream>
using namespace std;
class ATM {
private:
    double balance;

public:
    ATM(double initialBalance) {
        balance = initialBalance;
    }

    void checkBalance() {
        cout << "?? Current Balance: " << balance << endl;
    }
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "? Deposited: " << amount << endl;
        } else {
            cout << "? Invalid amount!\n";
        }
    }

    void withdraw(double amount) {
        if (amount <= 0) {
            cout << "? Invalid amount!\n";
        } else if (amount > balance) {
            cout << "? Insufficient balance!\n";
        } else {
            balance -= amount;
            cout << "? Withdrawn: " << amount << endl;
        }
    }
};

int main() {
    ATM userAccount(1000);

    int choice;
    double amount;

    do {
        cout << "\n===== ?? ATM MENU =====\n";
        cout << "1. Check Balance\n";
        cout << "2. Deposit\n";
        cout << "3. Withdraw\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            userAccount.checkBalance();
            break;

        case 2:
            cout << "Enter amount to deposit: ";
            cin >> amount;
            userAccount.deposit(amount);
            break;

        case 3:
            cout << "Enter amount to withdraw: ";
            cin >> amount;
            userAccount.withdraw(amount);
            break;

        case 4:
            cout << "?? Thank you for using ATM!\n";
            break;

        default:
            cout << "? Invalid choice!\n";
        }

    } while (choice != 4);

    return 0;
}
