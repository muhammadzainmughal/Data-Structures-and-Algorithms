# DSA Lab 05 – Binary Search in an Array

## Course Information
- **Course:** Data Structures and Algorithms (DSA)
- **Semester:** 03
- **Lab No:** 05
- **University:** University of Azad Jammu and Kashmir (UAJK)
- **Program:** BS Software Engineering

## Lab Overview
This lab focuses on Binary Search, a searching technique used to find a specific element in a sorted array by repeatedly dividing the search range into two halves.

## Objectives
- Understand the concept of Binary Search.
- Search for a specific value in a sorted array.
- Understand the use of `low`, `high`, and `mid`.
- Find and display the index of the searched value.
- Display a message if the value is not found.

## Tasks Performed

### Task 1: Binary Search in an Array
- Create and initialize a sorted array.
- Display the array elements.
- Ask the user to enter a value to search.
- Set the starting index using `low`.
- Set the ending index using `high`.
- Calculate the middle index using `mid`.
- Compare the middle element with the searched value.
- Search the right half if the value is greater than the middle element.
- Search the left half if the value is smaller than the middle element.
- Display the index if the value is found.
- Display a message if the value is not found.

## Technologies Used
- **Programming Language:** C++
- **IDE:** Code::Blocks / Visual Studio Code
- **Concepts:** Arrays, Loops, Conditional Statements, Binary Search

## Example

**Original Sorted Array:**
```text
10 20 30 40 50 60 70
```

**Search Value:** 50

**Output:**
```text
Value found at index: 4
```

## Time Complexity
- **Best Case:** O(1)
- **Worst Case:** O(log n)

## Important Note
Binary Search works only on a sorted array. It repeatedly divides the search range into two halves until the required value is found or the search range becomes empty.

## Conclusion
In this lab, I learned how to perform Binary Search in a sorted array. I learned how to use `low`, `high`, and `mid` to divide the search range into halves and find the index of a particular value efficiently.

---

**Submitted By:** Muhammad Zain Mughal  
**Roll Number:** 2025-SE-03  
**Department:** Software Engineering
