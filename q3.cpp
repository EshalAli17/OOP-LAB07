#include <iostream>
using namespace std;

class Currency {
protected:
    double amount;
    string code, symbol;

public:
    Currency(double amt, string c, string s)
        : amount(amt), code(c), symbol(s) {}

    virtual double convertToBase() = 0;
    virtual void displayCurrency() {
        cout << symbol << amount << " (" << code << ")\n";
    }

    virtual double convertTo(Currency* target) {
        double base = convertToBase();
        return base / target->convertToBase();
    }
};

class Dollar : public Currency {
public:
    Dollar(double amt) : Currency(amt, "USD", "$") {}

    double convertToBase() override {
        return amount * 1.0;
    }
};

class Euro : public Currency {
public:
    Euro(double amt) : Currency(amt, "EUR", "€") {}

    double convertToBase() override {
        return amount * 1.1; // Euro is stronger
    }
};

class Rupee : public Currency {
public:
    Rupee(double amt) : Currency(amt, "PKR", "Rs.") {}

    double convertToBase() override {
        return amount * 0.003; // Example conversion
    }
};
