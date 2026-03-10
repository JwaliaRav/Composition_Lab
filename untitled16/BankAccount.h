#ifndef BANKACCOUNT_H
#define BANKACCOUNT_H

#include <string>
#include <iostream>
#include <vector>        // Added this part new
#include "Transaction.h" // Added new.

class BankAccount {
protected:
    std::string accountNumber;
    char* accountHolderName;
    double balance;

private:
    // This is vector for transactions.
    std::vector<Transaction> transactionHistory; 

public:
    BankAccount();
    BankAccount(std::string accNum, std::string name, double initialBalance);
    virtual ~BankAccount();
    BankAccount(const BankAccount& other);
    BankAccount& operator=(const BankAccount& other);

    static void printAccount(const BankAccount& account);
    static BankAccount createAccountFromInput();

    virtual void withdraw(double amount);
    void deposit(double amount);
    
    // New method
    void printHistory() const;

    BankAccount& operator+=(double amount);
    virtual BankAccount& operator-=(double amount);

    bool operator==(const BankAccount& other) const;
    bool operator<(const BankAccount& other) const;
    bool operator>(const BankAccount& other) const;

    std::string getAccountNumber() const;
    double getBalance() const;
};

#endif