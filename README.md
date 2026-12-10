# 🏆 Tournament Management System
### A Binary Tree Based Tournament Scheduling and Result Management System in C

![Language](https://img.shields.io/badge/Language-C-blue)
![Data Structure](https://img.shields.io/badge/Data%20Structure-Binary%20Tree-green)
![Project Type](https://img.shields.io/badge/Project-DSA-orange)
![Matches](https://img.shields.io/badge/Total%20Matches-7-purple)
![Teams](https://img.shields.io/badge/Teams-8-red)

## 📌 Project Overview

The **Tournament Management System** is a menu-driven application developed using the C programming language and Binary Tree data structure.

The project is designed to manage an elimination-based tournament involving 8 teams and 7 matches.

It provides a structured way to register teams, generate tournament matches, record match results, track winners, and determine the ultimate tournament champion.

The core concept behind this project is the implementation of a **Binary Tree**, where each node represents a match and its child nodes represent the matches whose winners participate in that match.

Instead of managing matches individually, the system organizes the entire tournament in a hierarchical tree structure.

---

## 🎯 Project Objectives

The main objectives of this project are:

- To implement Binary Tree concepts in a real-world application.
- To understand dynamic memory allocation using `malloc()`.
- To implement tree creation and node insertion.
- To demonstrate Preorder, Inorder, and Postorder tree traversals.
- To implement searching in a Binary Tree.
- To manage tournament results dynamically.
- To understand parent-child relationships between tree nodes.
- To determine the tournament winner through successive match results.

---

## 🌳 Data Structure Used: Binary Tree

A Binary Tree is a non-linear hierarchical data structure in which each node can have at most two children:

1. Left Child
2. Right Child

In this project, every node represents one tournament match.

Each match node contains:

| Member | Description |
|---|---|
| `matchID` | Unique identification number of the match |
| `team1[50]` | Name of the first participating team |
| `team2[50]` | Name of the second participating team |
| `winner[50]` | Stores the winner of the match |
| `left` | Pointer to the left child node |
| `right` | Pointer to the right child node |

### Tournament Tree Structure

The tournament follows a complete binary tree arrangement with 7 match nodes.

```text
                    MATCH 1
                  (FINAL)
                 /       \
                /         \
          MATCH 2         MATCH 3
         (SEMI-FINAL)    (SEMI-FINAL)
          /     \          /     \
         /       \        /       \
      MATCH 4  MATCH 5  MATCH 6  MATCH 7
       /         /       /         /
    TEAM 1-2  TEAM 3-4 TEAM 5-6 TEAM 7-8
```

### How the Tournament Works

**Round 1 – Quarter-Finals**

- Match 4: Team 1 vs Team 2
- Match 5: Team 3 vs Team 4
- Match 6: Team 5 vs Team 6
- Match 7: Team 7 vs Team 8

**Round 2 – Semi-Finals**

- Match 2: Winner of Match 4 vs Winner of Match 5
- Match 3: Winner of Match 6 vs Winner of Match 7

**Round 3 – Final**

- Match 1: Winner of Match 2 vs Winner of Match 3

The winner of Match 1 becomes the Tournament Champion.

---

## ⚙️ Key Features

### 1. Team Registration
- Allows users to register 8 participating teams.
- Stores team names in a two-dimensional character array.
- Prevents duplicate registration through a registration status flag.

### 2. Tournament Creation
- Creates the tournament using dynamically allocated tree nodes.
- Assigns unique Match IDs.
- Establishes parent-child relationships.
- Organizes all 7 matches in a binary tree.

### 3. Display Tournament Matches
- Displays all tournament matches.
- Uses Inorder Traversal to visit and display match nodes.

### 4. Tree Traversal Operations

The application implements all three fundamental Binary Tree traversal techniques.

**Preorder Traversal (Root → Left → Right)**

Visits the root node first, followed by the left subtree and then the right subtree.

**Inorder Traversal (Left → Root → Right)**

Visits the left subtree first, followed by the root node and then the right subtree.

**Postorder Traversal (Left → Right → Root)**

Visits both child subtrees before visiting the root node.

These operations demonstrate how different traversal algorithms process the same tree.

### 5. Enter Match Results
- Allows users to enter a Match ID.
- Searches for the selected match.
- Checks whether both participating teams are available.
- Allows selection of the winning team.
- Stores the winner in the corresponding node.
- Automatically transfers the winner to the next round.

### 6. Display Tournament Winner
- Checks whether the final match has been completed.
- Displays the ultimate tournament champion.
- Shows an appropriate message if the final result is pending.

### 7. Memory Management
- Uses dynamic memory allocation through `malloc()`.
- Uses recursive tree traversal for memory deallocation.
- Releases allocated memory using `free()`.

---

## 🧠 Technical Implementation

The project uses the following important programming concepts:

| Concept | Implementation |
|---|---|
| Structure | Defines the tournament match node |
| Pointers | Connect parent and child nodes |
| Dynamic Memory Allocation | `malloc()` |
| String Handling | `strcpy()`, `strcmp()`, `strncmp()` |
| Recursion | Tree traversal and searching |
| Binary Tree | Tournament organization |
| Searching | Finding a match using Match ID |
| Conditional Statements | Match validation and winner selection |
| Loops | Menu-driven execution |
| Functions | Modular program implementation |

---

## 🔍 Important Functions Explained

### 1. `createNode()`

Creates a new match node dynamically.

Responsibilities:
- Allocates memory for a new node.
- Assigns a unique Match ID.
- Copies the participating team names.
- Initializes the winner as "Not Decided".
- Initializes left and right pointers to NULL.

### 2. `insertMatch()`

Inserts a new node into the available left or right child position of a given node.

It checks whether the root is NULL and whether the node has available child positions.

### 3. `createTournament()`

Creates the complete tournament tree.

It:
- Resets the match counter.
- Creates the final match node.
- Creates two semi-final nodes.
- Creates four quarter-final nodes.
- Connects all nodes using left and right pointers.

### 4. `preorder()`

Implements Root → Left → Right traversal.

### 5. `inorder()`

Implements Left → Root → Right traversal.

### 6. `postorder()`

Implements Left → Right → Root traversal.

### 7. `findMatch()`

Searches for a particular Match ID using recursive tree searching.

It first checks the current node, then searches the left subtree, followed by the right subtree.

### 8. `teamsAvailable()`

Checks whether both teams are available for the selected match.

It prevents users from entering results before the previous round has been completed.

### 9. `enterResult()`

This is one of the main functions of the project.

It:
- Accepts the Match ID.
- Finds the corresponding match.
- Validates team availability.
- Checks whether a result has already been entered.
- Accepts the winner selection.
- Updates the winner information.
- Transfers the winner to the appropriate parent match.

### 10. `displayWinner()`

Checks the final match result and displays the tournament champion.

### 11. `freeTree()`

Deallocates the entire binary tree recursively.

It follows Postorder Traversal so that child nodes are freed before their parent node.

---

## 🔄 Project Workflow

The application follows this execution sequence:

```text
       START
         |
         v
   Display Main Menu
         |
         v
   Register 8 Teams
         |
         v
   Create Tournament
         |
         v
   Generate Binary Tree
         |
         v
   Display Tournament Matches
         |
         v
   Enter Match Results
         |
         v
   Find Match Using ID
         |
         v
   Validate Team Availability
         |
         v
   Store Match Winner
         |
         v
   Transfer Winner to Next Round
         |
         v
   Repeat Until Final Match
         |
         v
   Display Tournament Champion
         |
         v
   Free Allocated Memory
         |
         v
        EXIT
```

---

## 💻 Technologies Used

| Technology | Purpose |
|---|---|
| C Programming Language | Core application development |
| GCC Compiler | Compilation and execution |
| VS Code | Development environment |
| Binary Tree | Tournament structure |
| Standard C Libraries | Input/output, memory and string operations |

### Header Files

**`stdio.h`**
- Used for input and output operations.
- Provides `printf()` and `scanf()`.

**`stdlib.h`**
- Used for dynamic memory allocation.
- Provides `malloc()`, `free()` and `exit()`.

**`string.h`**
- Used for string manipulation.
- Provides `strcpy()`, `strcmp()` and `strncmp()`.

---

## 🚀 How to Run the Project

### Prerequisites

- GCC Compiler
- Visual Studio Code or any C-supported IDE
- Windows, Linux or macOS

### Step 1: Clone the Repository

```bash
git clone YOUR_REPOSITORY_LINK
```

### Step 2: Open the Project Folder

```bash
cd YOUR_PROJECT_FOLDER
```

### Step 3: Compile the Program

```bash
gcc main.c -o tournament
```

### Step 4: Execute the Program

For Windows:

```bash
.\tournament.exe
```

For Linux/macOS:

```bash
./tournament
```

---

## 📋 Main Menu

The application provides the following menu-driven operations:

```text
====================================
   TOURNAMENT MANAGEMENT SYSTEM
====================================

1. Register Teams
2. Create Tournament
3. Display Matches
4. Preorder Traversal
5. Inorder Traversal
6. Postorder Traversal
7. Enter Match Result
8. Display Tournament Winner
0. Exit

Enter your choice:
```

---

## ⏱️ Time and Space Complexity

Let N represent the total number of nodes in the tournament tree.

| Operation | Time Complexity |
|---|---|
| Create Node | O(1) |
| Create Tournament | O(N) |
| Preorder Traversal | O(N) |
| Inorder Traversal | O(N) |
| Postorder Traversal | O(N) |
| Find Match | O(N) |
| Display Matches | O(N) |
| Free Tree | O(N) |

**Space Complexity:**

- Tree storage: O(N)
- Recursive traversal stack: O(H)

Where H represents the height of the tree.

For a balanced binary tree, H is O(log N).

Since this project uses 7 match nodes, the tournament structure remains small and manageable.

---

## 🔮 Future Enhancements

The project can be extended with additional features:

- Support for tournaments with a larger number of teams.
- Automatic tournament bracket generation.
- Match scheduling with dates and timings.
- Team statistics and performance tracking.
- Match history and winner records.
- File handling for permanent data storage.
- Graphical User Interface (GUI).
- Support for different tournament formats.

---

## 🎓 Learning Outcomes

Through this project, the following concepts can be understood practically:

1. Implementation of a Binary Tree using structures and pointers.
2. Dynamic memory allocation and deallocation.
3. Recursive algorithms and tree traversal.
4. Searching in a non-linear data structure.
5. Parent-child relationships in hierarchical structures.
6. Real-world application of Data Structures and Algorithms.
7. Modular programming using user-defined functions.

---

## 👨‍💻 Project Information

**Project Name:** Tournament Management System

**Programming Language:** C

**Subject:** Data Structures and Algorithms (DSA)

**Core Data Structure:** Binary Tree

**Tournament Format:** Single Elimination

**Total Teams:** 8

**Total Matches:** 7

**Project Type:** Academic / DSA Laboratory Project

---

## ⭐ Conclusion

The Tournament Management System demonstrates how a Binary Tree can be used to represent and manage a real-world tournament structure.

By combining dynamic memory allocation, recursion, searching, and tree traversal techniques, the project provides a practical understanding of fundamental Data Structures and Algorithms.

The project transforms theoretical Binary Tree concepts into an interactive application where match progression, result management, and tournament winner determination are organized through hierarchical relationships.

**Built with C | Powered by Binary Trees | Designed for Efficient Tournament Management**

---

⭐ If you find this project interesting, consider giving this repository a star!
