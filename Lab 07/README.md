# Lab 07 – Doubly Linked List

## Course Information
- **Semester:** 03
- **Course:** Data Structures and Algorithms
- **Lab No:** 07
- **Lab Task:** Doubly Linked List

## Lab Overview
In this lab, I implemented a Doubly Linked List in C++. A doubly linked list is a data structure in which each node contains three parts: data, a pointer to the previous node (`prev`), and a pointer to the next node (`next`).

In this practical, I created five nodes dynamically, took input from the user, connected the nodes, and performed both forward and backward traversal. I also counted the total number of nodes and released the dynamically allocated memory.

## Objectives
- Understand the concept of a Doubly Linked List.
- Create nodes dynamically using pointers.
- Connect nodes using `prev` and `next` pointers.
- Perform forward traversal.
- Perform backward traversal.
- Count the total number of nodes.
- Free the allocated memory using `delete`.

## Tasks Performed

### 1. Create Node Structure
Created a `Node` structure containing:
- `data` – stores the value.
- `prev` – points to the previous node.
- `next` – points to the next node.

### 2. Create Five Nodes
- Initialized `head` and `tail` with `NULL`.
- Created five nodes dynamically using `new Node`.
- Took five values from the user.
- Connected each new node with the previous node using `prev` and `next`.

### 3. Forward Traversal
- Started traversal from `head`.
- Used the `temp` pointer to visit each node.
- Displayed all values from the first node to the last node.
- Counted the total number of nodes.

### 4. Backward Traversal
- Started traversal from `tail`.
- Used the `prev` pointer to move backward.
- Displayed all values from the last node to the first node.

### 5. Count Total Nodes
Used a `count` variable during forward traversal to calculate the total number of nodes.

### 6. Delete Nodes
Used a loop to release the dynamically allocated memory of all nodes using `delete`.

## Technologies Used
- **Programming Language:** C++
- **IDE:** Any C++ supported IDE
- **Concepts:** Structures, Pointers, Dynamic Memory Allocation, Doubly Linked List, Traversal

## Example Output

```text
****** Doubly Linked List ******

Enter 5 values:
10
20
30
40
50

Forward Traversal:
10 <-> 20 <-> 30 <-> 40 <-> 50 <-> NULL

Backward Traversal:
50 <-> 40 <-> 30 <-> 20 <-> 10 <-> NULL

Total Nodes: 5
```

## Important Concepts

| Concept | Description |
|---|---|
| Node | A single element of the linked list |
| Data | Stores the value inside a node |
| Prev | Points to the previous node |
| Next | Points to the next node |
| Head | Points to the first node |
| Tail | Points to the last node |
| Forward Traversal | Moves through nodes using `next` |
| Backward Traversal | Moves through nodes using `prev` |
| NULL | Represents the end of the list |
| New | Dynamically creates a node |
| Delete | Releases allocated memory |

## Conclusion
In this lab, I successfully implemented a Doubly Linked List using C++. I learned how to create and connect five nodes dynamically, perform forward and backward traversal, count the total number of nodes, and release allocated memory. This practical helped me understand how `prev` and `next` pointers work together in a Doubly Linked List.

---

## Submitted By
- **Student Name:** Muhammad Zain Mughal
- **Roll Number:** 2025-SE-03
- **Department:** Software Engineering
