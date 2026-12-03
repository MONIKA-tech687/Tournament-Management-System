🏆 Tournament Management System

A beginner-friendly Tournament Management System developed using the C programming language and Binary Tree data structure.

This project manages an 8-team knockout tournament by creating matches, recording match results, tracking winners and displaying the final tournament winner.

📌 Project Overview

The Tournament Management System represents a knockout tournament using a Binary Tree.

Each node represents a match, and the tree structure represents the progression of teams from quarter-finals to semi-finals and finally to the final match.

✨ Features

- Register 8 teams.
- Create a complete tournament structure.
- Display all tournament matches.
- Enter match results.
- Automatically advance winners to the next round.
- Display the tournament winner.
- Perform three types of Binary Tree traversal.
- Dynamically allocate and free memory.

🧠 DSA Concepts Used

1. Binary Tree: Used to represent the tournament match structure.
2. Node Creation: Creates individual match nodes.
3. Insertion and Linking: Connects match nodes using left and right pointers.
4. Preorder Traversal: Root → Left → Right.
5. Inorder Traversal: Left → Root → Right.
6. Postorder Traversal: Left → Right → Root.
7. Recursion: Used in traversal and searching operations.
8. Dynamic Memory Allocation: Uses "malloc()" and "free()".

🌳 Tournament Structure

The tournament consists of 8 teams and 7 matches.

Round| Number of Matches
Quarter-finals| 4
Semi-finals| 2
Final| 1
Total| 7

The root node represents the final match, its children represent the semi-final matches, and the leaf nodes represent the quarter-final matches.

🛠️ Technologies Used

- Programming Language: C
- Compiler: GCC
- IDE: Visual Studio Code
- Data Structure: Binary Tree

▶️ How to Run the Project

Step 1: Clone or download this repository.

Step 2: Open the project folder in VS Code.

Step 3: Compile the program:

gcc main.c -o tournament.exe

Step 4: Run the program on Windows PowerShell:

.\tournament.exe

📋 Menu Options

Option| Function
1| Register Teams
2| Create Tournament
3| Display Matches
4| Preorder Traversal
5| Inorder Traversal
6| Postorder Traversal
7| Enter Match Result
8| Display Tournament Winner
0| Exit

🎯 Learning Outcomes

Through this project, I learned:

- Practical implementation of Binary Trees.
- Working with structures and pointers in C.
- Dynamic memory allocation.
- Recursive searching and traversal.
- Connecting nodes to represent real-world problems.

👩‍💻 Author

Monika Sharma

DSA Lab Project
