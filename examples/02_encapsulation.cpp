#include <iostream>
#include <stdexcept>
#include <string>
#include <utility>

class BankAccount {
public:
    BankAccount(std::string owner, double openingBalance)
        : owner_(std::move(owner)), balance_(openingBalance) {
        if (openingBalance < 0) {
            throw std::invalid_argument("opening balance cannot be negative");
        }
    }

    bool withdraw(double amount) {
        if (amount <= 0 || amount > balance_) {
            return false;
        }

        balance_ -= amount;
        return true;
    }

    void printSummary() const {
        std::cout << owner_ << "'s balance: $" << balance_ << '\n';
    }

private:
    std::string owner_;
    double balance_;
};

int main() {
    BankAccount account("Avery", 100.00);
    account.printSummary();

    if (account.withdraw(35.00)) {
        std::cout << "Withdrawal accepted.\n";
    } else {
        std::cout << "Withdrawal rejected.\n";
    }
    account.printSummary();

    if (!account.withdraw(100.00)) {
        std::cout << "A withdrawal larger than the balance was rejected.\n";
    }
}
