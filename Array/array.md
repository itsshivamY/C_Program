# Array in C Programming

## 1. Introduction to Array

An array is a collection of elements of the same data type stored in contiguous memory locations.

An array is used to store multiple values under a single variable name. Each element of an array is accessed using its index.

In C programming, array indexing starts from 0.

## 2. Features of Array

1. An array stores multiple elements of the same data type.
2. Elements are stored in contiguous memory locations.
3. Each element has a unique index.
4. Array indexing starts from zero.
5. Array size is fixed at the time of declaration for ordinary fixed-size arrays.
6. Arrays make data management easier.

## 3. Types of Arrays

Arrays in C are mainly classified into three types:

### A. One-Dimensional Array

A one-dimensional array is a linear collection of elements of the same data type. It stores data in a single row and uses one index to access its elements.

### B. Two-Dimensional Array

A two-dimensional array stores elements in rows and columns. It is commonly used to represent matrices and tabular data.

### C. Multidimensional Array

A multidimensional array is an array that contains more than two dimensions. It is used to store complex data in multiple dimensions.

## 4. Declaration of Array

Array declaration means specifying the data type, array name, and number of elements.

The size of an ordinary fixed-size array determines how many elements it can store.

## 5. Initialization of Array

Array initialization means assigning initial values to array elements at the time of declaration.

Elements can also be assigned values individually after declaration.

## 6. Accessing Array Elements

Each element of an array can be accessed using its index number.

The first element has index 0, the second element has index 1, and so on.

Accessing an element outside the valid index range results in undefined behavior in C.

## 7. Advantages of Array

1. **Multiple Values:** Stores multiple values using a single variable name.
2. **Easy Access:** Elements can be accessed directly using their indexes.
3. **Memory Organization:** Elements are stored in contiguous memory locations.
4. **Code Reduction:** Reduces the need to declare many separate variables.
5. **Easy Processing:** Makes sorting and searching operations easier.
6. **Data Management:** Helps manage large collections of similar data.

## 8. Disadvantages of Array

1. **Fixed Size:** Ordinary fixed-size arrays cannot be resized after creation.
2. **Same Data Type:** An array stores elements of the same data type.
3. **Memory Wastage:** Unused allocated elements may waste memory.
4. **Insertion and Deletion:** Inserting or deleting elements in the middle may require shifting other elements.
5. **Out-of-Bounds Access:** Accessing an invalid index causes undefined behavior.

## 9. Applications of Array

1. Storing student marks.
2. Storing employee records of the same type.
3. Matrix operations.
4. Sorting and searching.
5. Representing tables and lists.
6. Implementing data structures such as stacks and queues.
