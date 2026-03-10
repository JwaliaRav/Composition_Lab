#include "SavingsAccount.h"
#include <iostream>

SavingsAccount::SavingsAccount(std::string accNum, std::string name, double balance, double rate)
    : BankAccount(accNum, name, balance), interestRate(rate) {}

void SavingsAccount::calculateInterest() {
    double interest = balance * interestRate;

    deposit(interest); 
    
    std::cout << "Interest added: " << interest << std::endl;
}