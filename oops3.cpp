#include <iostream>
using namespace std;

class Account {
private:
    double balance;   // private data

public:
    Account(double initial) { balance = initial; }

    void deposit(double amount) {
        if (amount > 0) balance += amount;
    }

    void withdraw(double amount) {
        if (amount <= balance) balance -= amount;
    }

    double getBalance() { return balance; } // public method accessing private
};

int main() {
    Account acc(1000);
    acc.deposit(500);
    cout << "Balance: " << acc.getBalance() << endl;
    // cout << acc.balance; ❌ Not allowed, balance is private
}


// here this file dedicated for the encapsulation of the  