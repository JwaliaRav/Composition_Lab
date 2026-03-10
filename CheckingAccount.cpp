#include "CheckingAccount.h"
#include <iostream>

CheckingAccount::CheckingAccount(std::string accNum, std::string name, double balance, double fee)
    : BankAccount(accNum, name, balance), transactionFee(fee) {}

void CheckingAccount::withdraw(double amount) {
    double total = amount + transactionFee;
    if (total <= balance) {
        BankAccount::withdraw(amount);
        balance -= transactionFee;
    } else {
        std::cout << "Insufficient funds for fee." << std::endl;
    }
}

BankAccount& CheckingAccount::operator-=(double amount) {
    withdraw(amount);
    return *this;
}