*********** FUNCTION ***********

# Functions in C Programming

## 1. Introduction to Functions

A function in C is a block of code that performs a specific task. Functions help divide a large program into smaller and manageable parts.

Functions make programs easier to understand, maintain, debug, and reuse.

## 2. Types of Functions

C programming has two main types of functions:

### A. Library Functions

Library functions are predefined functions provided by the C standard libraries. Programmers can use them directly by including the appropriate header files.

**Examples:**
- `printf()`
- `scanf()`
- `strlen()`
- `sqrt()`
- `strcmp()`

### B. User-Defined Functions

User-defined functions are created by programmers to perform specific tasks according to program requirements.

They help reduce code repetition and improve program organization.

## 3. Classification of User-Defined Functions

User-defined functions are classified into four types based on arguments and return values.

### A. No Arguments and No Return Value

In this type of function, no arguments are passed from the calling function, and no value is returned to the calling function.

### B. Arguments and No Return Value

In this type of function, arguments are passed from the calling function, but the function does not return any value.

### C. No Arguments and With Return Value

In this type of function, no arguments are passed to the function, but it returns a value to the calling function.

### D. Arguments and With Return Value

In this type of function, arguments are passed to the function, and it also returns a value to the calling function.

## 4. Important Components of a Function

There are three main components of a user-defined function:

### A. Function Declaration

Function declaration informs the compiler about the function name, return type, and parameters before the function is used. It is also called a function prototype.

### B. Function Definition

Function definition contains the actual statements and instructions that perform the required task.

### C. Function Calling

Function calling means invoking a function to execute its statements. A function can be called whenever its functionality is required.

## 5. Advantages of Functions

1. **Code Reusability:** A function can be used multiple times in a program.
2. **Modularity:** A large program can be divided into smaller modules.
3. **Easy Debugging:** Errors can be identified and corrected easily.
4. **Code Readability:** Functions make programs easier to understand.
5. **Less Code Duplication:** The same code does not need to be written repeatedly.
6. **Easy Maintenance:** Programs become easier to modify and update.

## 6. Difference Between Library Functions and User-Defined Functions

| Library Functions | User-Defined Functions |
|---|---|
| Predefined functions | Created by programmers |
| Available in standard libraries | Defined according to requirements |
| Used by including header files | Used after declaration and definition |
| Example: `printf()` | Example: `calculateSum()` |

