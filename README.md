# Inventory Management System

A beginner-level **Inventory Management System** developed in C++ using Object-Oriented Programming concepts and the Standard Template Library (STL).

The project provides a basic command-line interface to add inventory items and display the items currently stored in the system.

## Overview

The Inventory Management System is designed to manage basic item information, including:

- Item ID
- Item name
- Item price
- Item quantity

The project uses separate `Item` and `Inventory` classes to organize item data and inventory operations.

It is a learning project focused on understanding C++ classes, constructors, encapsulation, and STL containers.

## Features

### Currently implemented

- Add new inventory items.
- Display all items stored in the inventory.
- Store multiple items using `std::vector`.
- Access item properties through getter functions.
- Modify item properties through setter functions.
- Use a menu-driven command-line interface.

### Planned improvements

- Search for an item using its ID.
- Update the quantity of an existing item.
- Delete an item from the inventory.
- Validate item IDs, prices, and quantities.
- Support item names containing spaces.
- Add file handling for persistent inventory storage.
- Improve input handling and error messages.

## Technologies and Concepts

| Technology / Concept | Usage |
|---|---|
| C++ | Primary programming language |
| Classes and Objects | `Item` and `Inventory` classes |
| Encapsulation | Private item data members |
| Constructor | Initialize item properties |
| Getters and Setters | Access and modify item properties |
| STL Vector | Store multiple inventory items |
| Iterators | Traverse the inventory |
| Command-Line Interface | Interact with the application |

## Project Structure

```text
Inventory-Management-System/
│
├── main.cpp
└── README.md
```

## Requirements

- C++ compiler (GCC or G++)
- Linux, Windows, or WSL
- Visual Studio Code (optional)

## Compilation and Execution

### 1. Clone the repository

```bash
git clone <your-repository-url>
```

### 2. Navigate into the project directory

```bash
cd Inventory-Management-System
```

### 3. Compile the program

```bash
g++ -Wall -Wextra -std=c++11 main.cpp -o inventory
```

### 4. Execute the program

```bash
./inventory
```

## Sample Execution

```text
This is INVENTORY MANAGEMENT SYSTEM

...........MENU............
Please enter your choice of Operation
1. Add ITEM
2. Display Item

Enter the ID : 101
Enter the Name : Keyboard
Enter the Price : 750
Enter the Quantity : 10
```

Displaying the inventory:

```text
101
Keyboard
750
10
```

*Note: The sample output illustrates the currently implemented add and display operations.*

## Implementation Details

### Item Class

The `Item` class represents an individual inventory item.

It maintains the following private data members:

- `id`
- `name`
- `price`
- `quantity`

A parameterized constructor initializes these properties. Getter and setter functions provide controlled access to the item's data.

### Inventory Class

The `Inventory` class manages a collection of `Item` objects using:

```cpp
vector<Item> items;
```

Currently implemented operations:

- `addItem()` – Accepts item details and adds an item to the inventory.
- `displayItems()` – Iterates through the vector and displays stored item information.

Additional operations have been declared for future implementation.

## Learning Objectives

This project helped me practise:

- Designing classes and objects in C++.
- Applying encapsulation to manage data.
- Using parameterized constructors.
- Working with STL vectors.
- Traversing containers using iterators.
- Organizing a simple menu-driven application.
- Understanding how multiple objects can be managed through a collection.

## Future Development

The next development phase will focus on implementing the remaining inventory operations, improving input validation, introducing persistent storage, and organizing the application into separate source and header files.

## Author

**Prajwal Katke**

C++ | C Programming | Embedded Systems | Linux

---

*This project is part of my programming practice and ongoing development of software engineering fundamentals.*