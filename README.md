# Bank Account Management System

This is a simple Bank Account Management System made using C++.

I made this project to practice C++ classes, objects, functions and file handling.

## Features

The program can:

* Create a new bank account
* Deposit money
* Withdraw money
* Check account balance
* Save account details to a file
* Load an existing account from a file

## How it works

When the program starts, it asks for an account number.

If an account with that number already exists, the program loads the account details from the file.

If the account does not exist, the program asks for the account holder's name and initial balance and creates a new account.

After that, a menu is shown where the user can choose to deposit money, withdraw money, check the balance, save the account or exit the program.

## File Handling

The account details are saved in a text file using the account number as the file name.

For example:

12345.txt

The file contains the account number, account holder name and current balance.

## Concepts Used

* C++ Classes and Objects
* Constructors
* Functions
* Encapsulation
* File Handling
* ifstream
* ofstream
* getline()
* static function
* const member functions
* switch case
* do while loop

## How to Run

Compile the `b.cpp` file using a C++ compiler and run the generated program.

The text files containing account details will be created in the same folder as the program.

## About the Project

This is one of my practice projects while learning C++. I made it to understand how classes and file handling can be used together in a simple real world type of program.
