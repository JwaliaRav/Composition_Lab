//Jwalia Raval
//3/9/26
//Updated bank account.

#include "BankAccount.h"
#include "CheckingAccount.h"
#include "SavingsAccount.h"
#include <vector>
#include <iostream>

int main() {
    std::vector<BankAccount*> accounts;
    int choice;

    while (true) {
        std::cout << "\n--- Composition Lab Menu ---" << std::endl;
        std::cout << "1. Add Checking\n2. Add Savings\n3. Deposit/Withdraw\n4. View All Accounts\n5. Add Interest\n6. View Transaction History\n7. Exit\n";
        std::cout << "Choice: ";
        std::cin >> choice;

        if (choice == 7) break;

        if (choice == 1) {
            std::string n, id; double b, f;
            std::cout << "ID, Name, Balance, Fee: ";
            std::cin >> id >> n >> b >> f;
            accounts.push_back(new CheckingAccount(id, n, b, f));
        } else if (choice == 2) {
            std::string n, id; double b, r;
            std::cout << "ID, Name, Balance, Rate: ";
            std::cin >> id >> n >> b >> r;
            accounts.push_back(new SavingsAccount(id, n, b, r));
        } else if (choice == 3) {
            std::string id; double amt; int type;
            std::cout << "Enter ID: "; std::cin >> id;
            std::cout << "1. Deposit\n2. Withdraw\nChoice: "; std::cin >> type;
            std::cout << "Amount: "; std::cin >> amt;
            for (auto a : accounts) {
                if (a->getAccountNumber() == id) {
                    if (type == 1) a->deposit(amt);
                    else if (type == 2) *a -= amt;
                }
            }
        } else if (choice == 4) {
            for (auto a : accounts) BankAccount::printAccount(*a);
        } else if (choice == 5) {
            for (auto a : accounts) {
                SavingsAccount* s = dynamic_cast<SavingsAccount*>(a);
                if (s) s->calculateInterest();
            }
        } else if (choice == 6) {
            std::string id;
            std::cout << "Enter Account ID: ";
            std::cin >> id;
            for (auto a : accounts) {
                if (a->getAccountNumber() == id) a->printHistory();
            }
        }
    }

    for (auto a : accounts) delete a;
    return 0;
}