# Custom String Class Implementation in Modern C++

## 📌Overview

This project implements a user-defined `String` class in C++ using a dynamically allocated character array without using the standard `std::string` class.

The main objective is to understand how strings work internally and implement common string operations using constructors, operator overloading, dynamic memory allocation, and friend functions.

## Features

### 1. String Class

Implemented the following constructors and operators:

- Default Constructor
- Parameterized Constructor
- Copy Constructor
- Destructor
- Assignment Operator (`=`)
- Addition Operator (`+`) for string concatenation
- Subscript Operator (`[]`) for character access and modification
- Stream Insertion Operator (`<<`)
- Stream Extraction Operator (`>>`)

### 2. Comparison Operators

Implemented all six comparison operators:

- Greater than (`>`)
- Less than (`<`)
- Greater than or equal to (`>=`)
- Less than or equal to (`<=`)
- Equal to (`==`)
- Not equal to (`!=`)

A user-defined `compare()` function is used internally to perform string comparisons.

### 3. Friend String Functions

Implemented the following string operations as friend functions:

| Function | Description |
|---|---|
| `strcpy()` | Copies one String object into another |
| `strncpy()` | Copies a specified number of characters |
| `strcmp()` | Compares two String objects |
| `strncmp()` | Compares the first n characters |
| `strcat()` | Concatenates two String objects |
| `strncat()` | Appends a specified number of characters |
| `strrev()` | Reverses a string |
| `strupr()` | Converts a string to uppercase |
| `strlwr()` | Converts a string to lowercase |
| `strchr()` | Finds the first occurrence of a character |
| `strrchr()` | Finds the last occurrence of a character |
| `strstr()` | Searches for a substring |
| `strlen()` | Returns the length of a string |

## 🛠️Concepts Used

- Classes and Objects
- Constructors and Destructor
- Dynamic Memory Allocation (`new` and `delete`)
- Deep Copying
- Operator Overloading
- Friend Functions
- Pointers and Character Arrays
- String Manipulation
- Memory Management

## 📂Project Structure

```text
String-Class-Implementation/
│
├── header.h
├── string_defns.cpp
├── main.cpp
└── README.md
```

## Compilation and Execution

Compile the source files using GCC/G++:

```bash
g++ main.cpp string_defns.cpp -o string_project
```

Run the executable:

**Linux:**
```bash
./string_project
```

**Windows:**
```bash
string_project.exe
```

 ## 🎯Key Learning Outcomes

Through this project, I gained practical understanding of how string operations can be implemented internally using dynamically allocated memory.

It also strengthened my understanding of:

- Operator overloading in C++.
- Deep copying and memory management.
- Friend functions and their access to private members.
- Pointers and dynamic character arrays.
- Implementation of common string manipulation operations.

## 💻 Technologies Used

- **Programming Language:** C++
- **Compiler:** GCC / G++
- **Editor:** VS Code

---

**Project Type:** C++ Mini Project  
**Topic:** Object-Oriented Programming and String Manipulation

👩‍💻**Author:** Chandrakala Peddakotla
