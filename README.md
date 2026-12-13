# Bank Database Project

A console-based bank customer management system written in **C++**. The program runs an interactive menu that lets the user create, edit, delete, and view customer records, and transfer cash between two customers.

The project is split across multiple files (a header, an implementation file, and a main file) to practice modular C++ programming with structs, arrays, functions, and input validation.

---

## Project Structure

```
.
├── bank_database_project.cpp   # main(): menu loop and program flow
├── file.cpp                    # implementation of all customer functions
├── file.h                      # customer struct, SIZE constant, function declarations
└── README.md
```

| File | Purpose |
|------|---------|
| `file.h` | Defines the `customer` struct, the `SIZE` constant (maximum number of customers), and declares all functions |
| `file.cpp` | Defines the global customer array, the `counter`, and implements every function |
| `bank_database_project.cpp` | Contains `main()`, which shows the menu and calls the right function for each option |

---

## Data Model

Each customer is stored in a `customer` struct:

| Field  | Type     | Description                                |
|--------|----------|--------------------------------------------|
| `name` | `string` | Customer's full name (can contain spaces)  |
| `cash` | `double` | Current balance (must be 0 or greater)     |
| `type` | `string` | Account type (`debit` or `credit`)         |
| `id`   | `int`    | Customer's ID, used to find the customer   |

All customers are stored in a global array `customer arr[SIZE]`, and a global `counter` keeps track of how many customers are currently stored. `SIZE` is set to **3** in `file.h`.

---

## Features

### 1. Create a new customer
`creat_new_customer()`

Asks for the customer's name, cash amount, account type, and ID, then stores the record in the next free slot of the array.

- The name is read with `getline`, so full names with spaces are supported.
- The cash amount is validated: if the user enters a negative number, an error message is shown and the program asks again until a valid value is entered.
- In `main`, if the array is already full (`counter >= SIZE`), the program prints a message and refuses to add more customers.

### 2. Edit a customer
`edit_customer(int id)`

Searches for the customer by ID, then asks for the new name, cash amount, type, and ID, and overwrites the old data.

- The new cash amount is validated the same way (cannot be negative).
- If the ID is not found, the program asks the user to enter a valid ID and tries again.

### 3. Delete a customer
`delete_customer_data(int id)`

Searches for the customer by ID and removes the record.

- All the customers after the deleted one are shifted one position to the left, so there are no empty gaps in the array.
- The last slot is cleared and `counter` is decreased, which frees a slot for a new customer.
- If the ID is not found, the program prints `Customer not found`.

### 4. Print customer data
`print_customer_data(int id)`

Searches for the customer by ID and prints the name, cash, type, and ID.

- If the ID is not found, the program asks the user to enter a valid ID and tries again.

### 5. Transfer cash between customers
`transfer_money(int source_id, int destination_id, double money)`

Transfers money from one customer (the sender) to another (the receiver).

- The program finds the array positions of both customers using their IDs.
- In `main`, the transfer amount is validated to be greater than zero.
- If the amount is larger than the sender's balance, the program shows an error and asks for a new amount until it is valid.
- The amount is then subtracted from the sender's cash and added to the receiver's cash.

### 6. Exit
Ends the program.

---

## Build and Run

Requires a C++ compiler such as `g++`.

**Linux / macOS**

```bash
g++ bank_database_project.cpp file.cpp -o bank
./bank
```

**Windows**

```bash
g++ bank_database_project.cpp file.cpp -o bank.exe
bank.exe
```

---

## Example Menu

```
Please select one of the following options:

1. Create a new customer (press 1 to select this option)
2. Edit customer (press 2 to select this option)
3. Delete customer (press 3 to select this option)
4. Print customer data (press 4 to select this option)
5. Cash transfer from customer to another (press 5 to select this option)
6. Exit (press 6 to select this option)

Please enter your choice:
```

---

## Concepts Practiced

- Structs and arrays of structs
- Splitting a program into a header file and multiple source files
- Global variables shared between files using `extern`
- Functions with parameters
- Input validation with `do...while` loops
- Reading full lines with `getline` and handling the input buffer with `cin.ignore()`
- Shifting array elements to delete a record
- Recursion (re-asking for a valid ID in edit and print)
- Menu-driven programs using `switch`

---

## Notes

- The system stores a maximum of **3 customers** at a time. This can be changed by editing `SIZE` in `file.h`.
- Data is stored in memory only, so it is cleared when the program closes.
