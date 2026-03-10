#ifndef TRANSACTION_H
#define TRANSACTION_H

#include <string>

struct Transaction {
    std::string type;      // This would be deposit or withdrawl
    double amount;
    std::string timestamp; // The date and time.
};

#endif