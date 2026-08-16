**ATM System in C**

A simple ATM simulation program written in C. This project was created to practice fundamental C programming concepts such as structures, arrays, functions, loops, conditionals, and user input.

Features

The program includes PIN-based authentication, multiple user accounts, account-specific balances, balance checking, money deposits, money withdrawals, insufficient-funds checking, PIN changing, a three-attempt security lockout, and a simple ATM keypad display.

Users

The program currently contains two example accounts.

Ultimao has the PIN 91567 and a starting balance of $1200.

Kamla has the PIN 12345 and a starting balance of $600.

These accounts are only example data included in the source code.

Concepts Used

This project uses structures, arrays, functions, conditional statements, loops, user input with scanf(), output with printf(), functions with return values, and nested loops.

How It Works

The program first displays a simple ATM keypad. The user then enters a five-digit PIN. The program checks the entered PIN against the stored accounts. If the PIN is correct, the corresponding username is displayed and access to the ATM menu is granted.

The user can then check their balance, deposit money, withdraw money, change their PIN, or exit the program.

After three incorrect PIN attempts, the program displays a security lockout message.

How to Run

You need a C compiler such as GCC. The current program uses windows.h, so Windows is recommended.

Compile the program using:

gcc main.c -o atm

Then run it using:

atm
Project Status

This is a completed beginner C programming project. It can be improved in the future by adding file handling, more users, better input validation, transaction history, account creation, and improved PIN security.

Disclaimer

This is an educational ATM simulation and is not a real banking application. The PINs and account information are stored directly in the source code and should not be used for real financial applications.

Author

Bimal Chatterjee

A beginner C programming project created for learning and practice.

