# BASIC-ATM-PROGRAM-C-
A simple ATM simulation program written in C. This project was created to practice fundamental C programming concepts such as structures, arrays, functions, loops, conditionals, and user input.

Features
PIN-based login system
Multiple user accounts
Account-specific balances
Check account balance
Deposit money
Withdraw money
Insufficient-funds checking
Change PIN
Three-attempt security lockout
Simple ATM keypad display
Users

The program currently contains two example accounts:

Ultimao
PIN: 91567
Balance: $1200
Kamla
PIN: 12345
Balance: $600

These accounts are only example data included in the source code.

Concepts Used

This project uses several basic C programming concepts:

struct
Arrays
Functions
if / else
for and while loops
scanf() and printf()
User input handling
Functions with return values
Nested loops
Basic authentication logic
How It Works
The program displays a simple ATM keypad.
The user enters a 5-digit PIN.
The program checks the PIN against the stored accounts.
If the PIN is correct, the corresponding username is displayed.
The user can then:
Check balance
Withdraw money
Deposit money
Change PIN
Exit
After three incorrect PIN attempts, the program locks the user out.
How to Run
Requirements
A C compiler such as GCC
Windows is recommended because the current source includes windows.h
Compile

Using GCC:

gcc main.c -o atm
Run
atm
Project Status

Completed beginner project

The project can be improved further with features such as:

Saving account data to files
More users
Better input validation
PIN masking
Transaction history
Account creation
More secure password/PIN handling
Disclaimer

This is an educational ATM simulation and not a real banking application. The PINs and account information are stored directly in the source code and should not be used for real financial applications.

Author

BIMAL CHATTERJEE

A beginner C programming project created fo

