# C++ String Class Implementation Using Operator Overloading

## 📌 Project Overview

This project implements a user-defined `String` class in C++ using dynamic memory allocation and operator overloading.

The main objective is to recreate commonly used string-handling functionalities without relying on the built-in C++ string class or standard C string manipulation functions.

The project demonstrates object-oriented programming concepts such as:
- Classes and Objects
- Dynamic Memory Allocation
- Constructors and Destructors
- Copy Constructor
- Operator Overloading
- Friend Functions
- String Manipulation

## 🚀 Features

### 1. Operator Overloading

The following operators are overloaded:

| Operator | Functionality |
|---|---|
| `>>` | Input a string |
| `<<` | Display a string |
| `=` | Assignment |
| `+` | String concatenation |
| `[]` | Access and modify characters |
| `>` | Greater than |
| `<` | Less than |
| `==` | Equal to |
| `>=` | Greater than or equal to |
| `<=` | Less than or equal to |
| `!=` | Not equal to |

### 2. String Manipulation Functions

The project implements the following string functions:

| Function | Description |
|---|---|
| `strlen()` | Finds the length of a string |
| `strcpy()` | Copies one string into another |
| `strncpy()` | Copies a specified number of characters |
| `strcmp()` | Compares two strings |
| `strncmp()` | Compares a specified number of characters |
| `strcat()` | Concatenates two strings |
| `strncat()` | Concatenates a specified number of characters |
| `strrev()` | Reverses a string |
| `strupr()` | Converts a string into uppercase |
| `strlwr()` | Converts a string into lowercase |
| `strchr()` | Finds the first occurrence of a character |
| `strrchr()` | Finds the last occurrence of a character |
| `strstr()` | Searches for a substring |

## 🛠️ Technologies Used

- **Programming Language:** C++
- **Concepts:** Object-Oriented Programming
- **Memory Management:** Dynamic Memory Allocation (`new` and `delete`)
- **Compiler:** GCC / G++
- **Editor:** VS Code

## 📂 Project Structure

```text
String-Class-Implementation/
│
├── header.h       # String class declaration and definitions
├── main.cpp       # Main program and function demonstrations
└── README.md      # Project documentation
```

## ⚙️ How to Compile and Run

### Step 1: Clone the Repository

```bash
git clone <repository-url>
```

### Step 2: Navigate to the Project Directory

```bash
cd String-Class-Implementation
```

### Step 3: Compile the Program

```bash
g++ main.cpp -o StringProject
```

### Step 4: Execute the Program

**Linux / macOS:**
```bash
./StringProject
```

**Windows:**
```bash
StringProject.exe
```

## 🖥️ Program Execution

The program demonstrates all implemented operators and string manipulation functions with before-and-after outputs.

### Sample Output

```text
----- 1. INPUT AND OUTPUT -----

Before: s3 = Empty
Enter a string: Welcome
After: s3 = Welcome

----- 2. ASSIGNMENT OPERATOR -----

Before: s3 = Welcome
After: s3 = Hello

----- 3. CONCATENATION OPERATOR -----

Before: s1 = Hello
Before: s2 = World
After: s3 = HelloWorld

----- 4. SUBSCRIPT OPERATOR -----

s1[0]: H
s1[1]: e
After: s1 = Jello

----- 6. STRLEN -----

Length of a = 5

----- 13. STRREV -----

Before: h = HELLO
After: h = OLLEH

----- 14. STRUPR -----

Before: i = hello world
After: i = HELLO WORLD

----- 15. STRLWR -----

Before: j = HELLO WORLD
After: j = hello world
```

## 🎯 Learning Outcomes

Through this project, I gained practical experience in:

- Implementing a custom String class using C++.
- Understanding dynamic memory allocation and deallocation.
- Applying operator overloading to user-defined data types.
- Implementing string manipulation functions using character arrays and pointers.
- Understanding the role of friend functions in accessing private class members.
- Applying constructors, destructors, and copy constructors.

## 👨‍💻 Author

**Naveen Prakash**

C++ Programming | Object-Oriented Programming | Embedded Systems

---

⭐ If you find this project useful, feel free to explore and learn from the implementation.
