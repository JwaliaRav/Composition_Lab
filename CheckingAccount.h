//this has cbecking account class with public bank account.
#ifndef CHECKINGACCOUNT_H
#define CHECKINGACCOUNT_H

#include "BankAccount.h"

class CheckingAccount : public BankAccount {
private:
    double transactionFee;

public:
    CheckingAccount(std::string accNum, std::string name, double balance, double fee);
    void withdraw(double amount) override;
    BankAccount& operator-=(double amount) override;
};

#endif