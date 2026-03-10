cmake_minimum_required(VERSION 3.10)
project(untitled16)

set(CMAKE_CXX_STANDARD 17)

add_executable(untitled16
        main.cpp
        BankAccount.cpp
        BankAccount.h
        CheckingAccount.h
        CheckingAccount.cpp
        SavingsAccount.h
        SavingsAccount.cpp
        Transaction.h)