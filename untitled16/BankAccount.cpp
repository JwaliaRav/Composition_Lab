//Jwalia Raval
//3/9/26
//Composition Lab
#include "BankAccount.h"
#include <iostream>
#include <iomanip>
#include <cstring>
#include <limits>

BankAccount::BankAccount() : accountNumber(""), balance(0.0) {
    accountHolderName = new char[1];
    accountHolderName[0] = '\0';
}

BankAccount::BankAccount(std::string accNum, std::string name, double initialBalance) {
    accountNumber = accNum;
    balance = initialBalance >= 0 ? initialBalance : 0;
    accountHolderName = new char[name.length() + 1];
    strcpy(accountHolderName, name.c_str());
}

BankAccount::~BankAccount() {
    delete[] accountHolderName;
}

BankAccount::BankAccount(const BankAccount& other) {
    accountNumber = other.accountNumber;
    balance = other.balance;
    accountHolderName = new char[strlen(other.accountHolderName) + 1];
    strcpy(accountHolderName, other.accountHolderName);
}

BankAccount& BankAccount::operator=(const BankAccount& other) {
    if (this != &other) {
        delete[] accountHolderName;
        accountNumber = other.accountNumber;
        balance = other.balance;
        accountHolderName = new char[strlen(other.accountHolderName) + 1];
        strcpy(accountHolderName, other.accountHolderName);
    }
    return *this;
}

void BankAccount::printAccount(const BankAccount& account) {
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Acc #: " << std::left << std::setw(10) << account.accountNumber
              << " | Name: " << std::setw(15) << account.accountHolderName
              << " | Balance: $" << account.balance << std::endl;
}

BankAccount BankAccount::createAccountFromInput() {
    std::string accNum, name;
    double initialBalance;
    std::cout << "Enter Account Number: ";
    std::cin >> accNum;
    std::cout << "Enter Account Holder Name: ";
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::getline(std::cin, name);
    std::cout << "Enter Initial Balance: ";
    std::cin >> initialBalance;
    return BankAccount(accNum, name, initialBalance);
}

//Records history each time money moves
void BankAccount::withdraw(double amount) {
    if (amount > 0 && amount <= balance) {
        balance -= amount;
        transactionHistory.push_back({"Withdrawal", amount, "2026-03-09"});
    }
}

// Records history each time money moves
void BankAccount::deposit(double amount) {
    if (amount > 0) {
        balance += amount;
        transactionHistory.push_back({"Deposit", amount, "2026-03-09"});
    }
}

// Loops through the vector and prints history
void BankAccount::printHistory() const {
    std::cout << "\n--- Transaction History for " << accountNumber << " ---" << std::endl;
    if (transactionHistory.empty()) {
        std::cout << "No transactions recorded." << std::endl;
        return;
    }
    for (const auto& t : transactionHistory) {
        std::cout << "[" << t.timestamp << "] " << std::left << std::setw(12)
                  << t.type << ": $" << std::fixed << std::setprecision(2) << t.amount << std::endl;
    }
}

BankAccount& BankAccount::operator+=(double amount) {
    deposit(amount);
    return *this;
}

BankAccount& BankAccount::operator-=(double amount) {
    withdraw(amount);
    return *this;
}

bool BankAccount::operator==(const BankAccount& other) const {
    return accountNumber == other.accountNumber;
}

bool BankAccount::operator<(const BankAccount& other) const { return balance < other.balance; }
bool BankAccount::operator>(const BankAccount& other) const { return balance > other.balance; }

std::string BankAccount::getAccountNumber() const { return accountNumber; }
double BankAccount::getBalance() const { return balance; }