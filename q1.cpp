#include <iostream>
using namespace std;

class Account {
protected:
    int accountNumber;
    double balance;
    string accountHolderName, accountType;

public:
    Account(int num, double bal, string name, string type = "General")
        : accountNumber(num), balance(bal), accountHolderName(name), accountType(type) {}

    virtual void deposit(double amount) {
        balance += amount;
    }

    virtual void withdraw(double amount) {
        if(amount > balance) cout << "Insufficient funds!\n";
        else balance -= amount;
    }

    virtual double calculateInterest() = 0; // Polymorphic

    virtual void printStatement() {
        cout << "Account No: " << accountNumber << "\n"
             << "Holder: " << accountHolderName << "\n"
             << "Type: " << accountType << "\n"
             << "Balance: " << balance << "\n";
    }
};

class SavingsAccount : public Account {
    double interestRate;
    double minimumBalance;

public:
    SavingsAccount(int num, double bal, string name, double rate, double minBal)
        : Account(num, bal, name, "Savings"), interestRate(rate), minimumBalance(minBal) {}

    double calculateInterest() override {
        return balance * interestRate;
    }

    void withdraw(double amount) override {
        if(balance - amount < minimumBalance)
            cout << "Cannot withdraw! Minimum balance rule violated.\n";
        else
            Account::withdraw(amount);
    }

    void printStatement() override {
        Account::printStatement();
        cout << "Interest Rate: " << interestRate << "\n";
    }
};

class CheckingAccount : public Account {
public:
    CheckingAccount(int num, double bal, string name)
        : Account(num, bal, name, "Checking") {}

    double calculateInterest() override {
        return 0; // No interest
    }

    void printStatement() override {
        Account::printStatement();
        cout << "No interest applicable.\n";
    }
};

class FixedDepositAccount : public Account {
    string maturityDate;
    double fixedInterestRate;

public:
    FixedDepositAccount(int num, double bal, string name, string date, double rate)
        : Account(num, bal, name, "Fixed Deposit"), maturityDate(date), fixedInterestRate(rate) {}

    double calculateInterest() override {
        return balance * fixedInterestRate;
    }

    void printStatement() override {
        Account::printStatement();
        cout << "Maturity Date: " << maturityDate << "\n"
             << "Fixed Interest Rate: " << fixedInterestRate << "\n";
    }
};

int main() {
    Account* a = new SavingsAccount(101, 5000, "Ali", 0.05, 2000);
    a->printStatement();
    cout << "Interest: " << a->calculateInterest() << "\n";
}
