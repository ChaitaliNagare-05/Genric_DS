# Generic Data Structure Library (C++)

**A Reusable, Template-Based Data Structure Library in C++**

[![Language](https://img.shields.io/badge/Language-C++-blue.svg)](https://isocpp.org/)
[![Concept](https://img.shields.io/badge/Concept-Generic%20Programming-orange.svg)](https://en.cppreference.com/w/cpp/language/templates)
[![Focus](https://img.shields.io/badge/Focus-Data%20Structures-green.svg)](#supported-data-structures)

## Overview

**Generic_DS** is a reusable C++ Data Structure Library that implements various Linked List types using C++ templates.

It enables developers to work with multiple data types through a single generic implementation, reducing code duplication and improving reusability, modularity, and maintainability.

The library provides simple, object-based access to data structure operations through reusable header files.

## Problem Statement

Traditional data structure implementations are often restricted to specific data types. Supporting multiple data types may require writing and maintaining separate implementations, resulting in code duplication and reduced maintainability.

## Solution

This project addresses the problem using **C++ Generic Programming and Templates**.

By implementing data structures using templates, the same implementation can operate on multiple data types while maintaining type safety and code reusability.

Developers can create objects of the required data structure class and access its available operations without rewriting the internal implementation.

## Key Features

- **Generic Implementation:** Supports multiple data types through C++ templates.
- **Code Reusability:** Eliminates separate implementations for different data types.
- **Object-Oriented Design:** Provides class-based access to data structure operations.
- **Modular Architecture:** Organizes implementations into reusable header files.
- **Dynamic Memory Management:** Uses dynamic memory allocation to manage linked list nodes.
- **Maintainability:** Separates implementation logic from application code.

## Supported Data Structures

| Data Structure | Description |
|---|---|
| Singly Linear Linked List | Nodes connected in a single direction. |
| Doubly Linear Linked List | Nodes connected in forward and backward directions. |
| Singly Circular Linked List | Last node connects back to the first node. |
| Doubly Circular Linked List | Nodes are connected in both directions with circular links. |

## Supported Operations

| Operation | Description |
|---|---|
| `InsertFirst()` | Inserts an element at the beginning. |
| `InsertLast()` | Inserts an element at the end. |
| `InsertAtPos()` | Inserts an element at a specified position. |
| `DeleteFirst()` | Removes the first element. |
| `DeleteLast()` | Removes the last element. |
| `DeleteAtPos()` | Removes an element from a specified position. |
| `Display()` | Displays the elements of the list. |
| `Count()` | Returns the total number of elements. |

## Technology Stack

- **Language:** C++
- **Programming Paradigm:** Object-Oriented Programming
- **Core Concept:** Generic Programming using Templates
- **Memory Management:** Dynamic Memory Allocation
- **File Format:** C++ Header Files (`.hpp`)
- **Compiler:** GCC / G++

## Project Structure


Generic_DS/
│
├── LinkedList/
│   ├── Generic Linked List Header Files
│   └── ...
│
├── main.cpp
├── README.md
└── .gitignore


## Getting Started

### 1. Clone the Repository


git clone https://github.com/ChaitaliNagare-05/Generic_DS.git


### 2. Navigate to the Project Directory


cd Generic_DS


### 3. Include the Required Header File

Include the header file corresponding to the data structure you want to use.

```cpp
#include "LinkedList/your_header.hpp"
```

Replace `your_header.hpp` with the actual header filename.

### 4. Create an Object

Create an object of the required generic data structure class and access its available member functions.

The exact class name and template syntax depend on the corresponding header file.

### 5. Compile and Execute

Using GCC:

```bash
g++ main.cpp -o GenericDS
```

**Windows:**
```bash
GenericDS.exe
```

**Linux:**
```bash
./GenericDS
```

## Why Use This Library?

| Traditional Implementation | Generic Implementation |
|---|---|
| Separate code for different data types. | One reusable template-based implementation. |
| More code duplication. | Reduced code duplication. |
| Repeated modifications. | Centralized implementation. |
| Limited flexibility. | Supports multiple compatible data types. |

## Learning Outcomes

- C++ Templates and Generic Programming.
- Classes and Objects.
- Data Structures and Algorithms.
- Pointers and Dynamic Memory Allocation.
- Header File Organization.
- Code Reusability and Modularity.
- Object-Oriented Programming Principles.

## Future Enhancements

- Extend generic implementation to Stack and Queue.
- Add generic Tree and Graph data structures.
- Introduce comprehensive test cases.
- Add detailed API documentation.
- Improve library packaging and distribution.
- Provide more usage examples for developers.

## Author

**Chaitali Nagare**

GitHub: [@ChaitaliNagare-05](https://github.com/ChaitaliNagare-05)

---

*Built to explore generic programming, strengthen data structure fundamentals, and promote reusable C++ development.*

If you find this project useful, consider giving the repository a ⭐.
