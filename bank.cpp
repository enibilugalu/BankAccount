#include <iostream>
#include <string>
using namespace std;

class BankAccount
{
private:
    string owner;
    double balance;

public:
    BankAccount(string o, double b)
    {
        owner = o;
        balance = b;
    }

    BankAccount()
    {
        owner = "unknown";
        balance = 0;
    }

    double deposit(double amount)
    {
        if (amount > 0)
        {
            balance += amount;
            return balance;
        }
        else
        {
            cout << "Amount must be positive." << endl;
            return balance;
        }
    }

    bool getMoney(double amount)
    {
        if (amount > 0 && amount <= balance)
        {
            balance -= amount;
            return true;
        }
        else
        {
            cout << "Insufficient funds or invalid amount." << endl;
            return false;
        }
    }

    void print()
    {
        cout << "Owner: " << owner << endl;
        cout << "Balance: " << balance << endl;
    }
};

void showMenu()
{
    string name;
    double initialBalance;
    cout << "Enter account owner's name: ";
    getline(cin, name);
    cout << "Enter initial balance: ";
    cin >> initialBalance;
    cin.ignore();

    BankAccount account(name, initialBalance);

    int choice;
    do
    {
        cout << "\nChoose an action:\n";
        cout << "1. View account information\n";
        cout << "2. Deposit money\n";
        cout << "3. Withdraw money\n";
        cout << "4. Exit\n";
        cout << "Your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            account.print();
            break;
        case 2:
        {
            double amount;
            cout << "Enter deposit amount: ";
            cin >> amount;
            account.deposit(amount);
            break;
        }
        case 3:
        {
            double amount;
            cout << "Enter withdrawal amount: ";
            cin >> amount;
            account.getMoney(amount);
            break;
        }
        case 4:
            cout << "Exiting program.\n";
            break;
        default:
            cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != 4);
}

int main()
{
    showMenu();
    return 0;
}
