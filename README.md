# Tic-Tac-Toe-Using-C
A two-player Tic-Tac-Toe game developed in C using two-dimensional arrays, functions, conditional statements and loops.
# TIC-TAC-TOE GAME
### Using Two-Dimensional Arrays and Functions in C

## Project Overview
This project is a simple two-player Tic-Tac-Toe game developed using the C programming language as part of the **26GE005 – Problem Solving Using C** mini project.

The game allows two players to play alternately using a 3×3 grid. It uses a two-dimensional character array to store the board and separate functions to display the board, validate moves and check winning conditions.

## Objectives
- Implement a Tic-Tac-Toe game using C.
- Understand and apply two-dimensional arrays.
- Use functions to organize the program.
- Implement conditional statements and loops.
- Validate player inputs and prevent occupied-cell selections.
- Track player scores and draws across multiple rounds.

## Features
- Two-player gameplay (X and O).
- Interactive 3×3 game board.
- Numbered positions from 1 to 9.
- Automatic winner detection.
- Detection of horizontal, vertical and diagonal wins.
- Invalid move and occupied-cell validation.
- Score tracking for both players.
- Draw detection.
- Option to replay multiple rounds.
- Optional coloured player marks in compatible terminals.

## Technologies Used
- Programming Language: C
- Compiler: GCC
- Standard: C11
- Concepts: Arrays, Functions, Loops and Conditional Statements
- IDE: Visual Studio Code / Code::Blocks

## How to Play
1. Run the program.
2. Player X starts the game.
3. Enter a number from 1 to 9 to select a cell.
4. Player O takes the next turn.
5. The first player to get three marks in a row, column or diagonal wins.
6. If all nine cells are filled without a winner, the game ends in a draw.
7. Enter Y to play another round or N to exit.
8. Enter Q during a round to quit.

## Board Positions

```text
     1 | 2 | 3
    ---+---+---
     4 | 5 | 6
    ---+---+---
     7 | 8 | 9
```

## How to Compile and Run

### Windows
Compile:
```bash
gcc -std=c11 tictactoe.c -o game.exe
```

Run:
```bash
.\game.exe
```

### Linux / macOS
Compile:
```bash
gcc -std=c11 tictactoe.c -o game
```

Run:
```bash
./game
```

### Optional Coloured Output
On compatible terminals, compile using:
```bash
gcc -std=c11 -DCOLOR tictactoe.c -o game
```

## Concepts Used
- Data Types
- Arithmetic Operators
- Two-Dimensional Arrays
- Conditional Statements
- Loops
- User-Defined Functions
- Character Handling

## Project Structure

```text
Tic-Tac-Toe-Game-C/
│
├── tictactoe.c
├── README.md
├── .gitignore
├── LICENSE
│
└── docs/
    └── Mini_Project_Report.pdf
```

## Future Enhancements
- Add a computer opponent.
- Allow players to alternate the starting turn.
- Introduce different difficulty levels.
- Improve the graphical interface.

## Conclusion
This project demonstrates the practical implementation of C programming concepts through a two-player Tic-Tac-Toe game. It provides hands-on experience with arrays, functions, input validation, loops and conditional statements.

---
**Developed as part of C Mini Project.**
