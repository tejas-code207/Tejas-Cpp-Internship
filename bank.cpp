
#include <iostream>
using namespace std;

class BankAccount {
    int balance = 0;

public:
    void deposit(int amount) {
        balance += amount;
        cout << "Amount Deposited Successfully!\n";
    }

    void withdraw(int amount) {
        if(amount <= balance) {
            balance -= amount;
            cout << "Withdrawal Successful!\n";
        }
        else {
            cout << "Insufficient Balance!\n";
        }
    }

    void checkBalance() {
        cout << "Current Balance: " << balance << endl;
    }
};

int main() {
    BankAccount account;
    int choice, amount;

    do {
        cout << "\n1. Deposit";
        cout << "\n2. Withdraw";
        cout << "\n3. Check Balance";
        cout << "\n4. Exit";
        cout << "\nEnter Choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                cout << "Enter Amount: ";
                cin >> amount;
                account.deposit(amount);
                break;

            case 2:
                cout << "Enter Amount: ";
                cin >> amount;
                account.withdraw(amount);
                break;

            case 3:
                account.checkBalance();
                break;
        }
    } while(choice != 4);

    return 0;
}
