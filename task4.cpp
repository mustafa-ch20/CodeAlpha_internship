#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
using namespace std;

// Transaction class
class Transaction {
public:
    string type;   // Deposit, Withdraw, Transfer
    double amount;
    double balanceAfter;

    Transaction(string t, double amt, double bal) {
        type = t;
        amount = amt;
        balanceAfter = bal;
    }

    void display() {
        cout << type << " of " << amount
            << " | Balance after: " << balanceAfter << endl;
    }
};

// Account class
class Account {
private:
    int accountNumber;
    double balance;
    vector<Transaction> history;

public:
    Account(int accNo) {
        accountNumber = accNo;
        balance = 0.0;
    }

    int getAccountNumber() { return accountNumber; }
    double getBalance() { return balance; }

    void deposit(double amount) {
        balance += amount;
        history.push_back(Transaction("Deposit", amount, balance));
        cout << "Deposited " << amount << " successfully.\n";
    }

    void withdraw(double amount) {
        if (amount > balance) {
            cout << "Insufficient funds!\n";
            return;
        }
        balance -= amount;
        history.push_back(Transaction("Withdraw", amount, balance));
        cout << "Withdrew " << amount << " successfully.\n";
    }

    void transfer(Account& to, double amount) {
        if (amount > balance) {
            cout << "Insufficient funds for transfer!\n";
            return;
        }
        balance -= amount;
        to.balance += amount;
        history.push_back(Transaction("Transfer Out", amount, balance));
        to.history.push_back(Transaction("Transfer In", amount, to.balance));
        cout << "Transferred " << amount << " to Account " << to.getAccountNumber() << " successfully.\n";
    }

    void showHistory() {
        cout << "\nTransaction History for Account " << accountNumber << ":\n";
        for (auto& t : history) {
            t.display();
        }
    }

    void showAccountInfo() {
        cout << "\n--- Account Info ---\n";
        cout << "Account Number: " << accountNumber << endl;
        cout << "Current Balance: " << balance << endl;
    }
};

// Customer class
class Customer {
private:
    int customerID;
    string name;
    Account account;

public:
    Customer(int id, string n, int accNo) : account(accNo) {
        customerID = id;
        name = n;
    }

    Account& getAccount() { return account; }

    void showCustomerInfo() {
        cout << "\n--- Customer Info ---\n";
        cout << "Customer ID: " << customerID << endl;
        cout << "Name: " << name << endl;
        account.showAccountInfo();
    }
};

// Main Program
int main() {
    // Create two customers
    Customer c1(1, "Ali", 101);
    Customer c2(2, "Sara", 102);

    // Perform operations
    c1.getAccount().deposit(1000);
    c1.getAccount().withdraw(200);
    c1.getAccount().transfer(c2.getAccount(), 300);

    // Show info
    c1.showCustomerInfo();
    c2.showCustomerInfo();

    // Show history
    c1.getAccount().showHistory();
    c2.getAccount().showHistory();

    return 0;
}
