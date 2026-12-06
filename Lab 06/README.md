# DSA Lab 06 – Singly Linked List

## Course Information
- **Course:** Data Structures and Algorithms (DSA)
- **Semester:** 03
- **Lab No:** 06
- **University:** University of Azad Jammu and Kashmir (UAJK)
- **Program:** BS Software Engineering

## Lab Overview
This lab focuses on the implementation of a Singly Linked List using C++. The program creates five nodes, takes input from the user, connects the nodes using pointers, displays the linked list, and counts the total number of nodes.

## Objectives
- Understand the concept of a Singly Linked List.
- Learn how to create nodes using a structure.
- Understand pointers and node connections.
- Insert user-entered values into a linked list.
- Display all nodes using traversal.
- Count the total number of nodes.
- Release dynamically allocated memory using `delete`.

## Tasks Performed

### Task 1: Creation and Display of Singly Linked List
- Create a node structure using `struct Node`.
- Declare `data` to store the value.
- Declare `next` pointer to store the address of the next node.
- Initialize `head` and `tail` with `NULL`.
- Create five nodes using dynamic memory allocation (`new`).
- Ask the user to enter five values.
- Connect the nodes using the `next` pointer.
- Use a temporary pointer `temp` to traverse the linked list.
- Display all node values followed by `NULL`.
- Count and display the total number of nodes.
- Delete all nodes to release dynamically allocated memory.

## Technologies Used
- **Programming Language:** C++
- **IDE:** Code::Blocks / Visual Studio Code
- **Concepts:** Structures, Pointers, Dynamic Memory Allocation, Singly Linked List, Traversal, Node Counting

## Example

**Input:**
```text
Enter 5 values:
10
20
30
40
50
```

**Output:**
```text
Singly Linked List:
10 -> 20 -> 30 -> 40 -> 50 -> NULL

Total Nodes: 5
```

## Important Concepts

| Term | Description |
|---|---|
| Node | Individual element of a linked list |
| Data | Stores the value inside a node |
| Next | Pointer to the next node |
| Head | Points to the first node |
| Tail | Points to the last node |
| Temp | Temporary pointer used for traversal |
| NULL | Represents the end of the linked list |
| New | Dynamically creates a new node |
| Delete | Releases allocated memory |

## Conclusion
In this lab, I learned how to create and implement a Singly Linked List in C++. I practiced creating five nodes dynamically, connecting them using pointers, taking input from the user, displaying the linked list, and counting the total number of nodes. I also learned how to release dynamically allocated memory using the `delete` operator.

---

**Submitted By:** Muhammad Zain Mughal  
**Roll Number:** 2025-SE-03  
**Department:** Software Engineering
