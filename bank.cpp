
#include <iostream>
#include <string>
using namespace std;

class BankAccount {
    int balance = 0;
    string history[100];
    int count = 0;

public:
    void deposit(int amount) {
        if(amount > 0) {
            balance += amount;
            history[count++] = "Deposited: " + to_string(amount);
            cout << "Amount Deposited Successfully!\n";
        } else {
            cout << "Invalid Amount!\n";
        }
    }

    void withdraw(int amount) {
        if(amount <= 0) {
            cout << "Invalid Amount!\n";
        }
        else if(amount <= balance) {
            balance -= amount;
            history[count++] = "Withdrawn: " + to_string(amount);
            cout << "Withdrawal Successful!\n";
        }
        else {
            cout << "Insufficient Balance!\n";
        }
    }

    void checkBalance() {
        cout << "Current Balance: " << balance << endl;
    }

    void showHistory() {
        cout << "\n--- Transaction History ---\n";
        if(count == 0) {
            cout << "No Transactions Yet!\n";
        }
        for(int i = 0; i < count; i++) {
            cout << history[i] << endl;
        }
    }
};

int main() {
    BankAccount account;
    int choice, amount;

    do {
        cout << "\n1. Deposit";
        cout << "\n2. Withdraw";
        cout << "\n3. Check Balance";
        cout << "\n4. Transaction History";
        cout << "\n5. Exit";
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

            case 4:
                account.showHistory();
                break;

            case 5:
                cout << "Thank You!";
                break;

            default:
                cout << "Invalid Choice!";
        }
    } while(choice != 5);

    return 0;
}
