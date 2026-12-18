# Ansi-C

Programming practice for the C language: 100 numbered programs, from first output and variables to menus, records, file handling, and terminal games.

The programs are written and verified as C11. Despite the repository name, they are not claimed to be strict C89 or ANSI C89 compliant.

## Compile and run

Compile one program with GCC:

```sh
gcc -std=c11 -Wall -Wextra -Wpedantic 1.c -o program1
./program1
```

Replace `1.c` with the program you want. `70.C` keeps its original uppercase extension, so compile it explicitly as C:

```sh
gcc -std=c11 -Wall -Wextra -Wpedantic -x c 70.C -o program70
./program70
```

Most programs read from standard input and exit cleanly on end of input. The snake games in `93.c` and `99.c` use POSIX terminal controls and need an interactive Linux or macOS terminal for gameplay; without a terminal they print the controls and one board.

## Index

### 1 to 19: Basics

- [1.c](1.c) - First output practice
- [2.c](2.c) - Output practice
- [3.c](3.c) - Escape sequence practice
- [4.c](4.c) - Variable practice
- [5.c](5.c) - Integer output
- [6.c](6.c) - Floating point output
- [7.c](7.c) - Sphere calculations from radius
- [8.c](8.c) - Area of a circle
- [9.c](9.c) - Marks calculation
- [10.c](10.c) - Marks out of 40
- [11.c](11.c) - Simple interest
- [12.c](12.c) - Arithmetic operations
- [13.c](13.c) - Arithmetic and remainder
- [14.c](14.c) - Number input practice
- [15.c](15.c) - Formatted output
- [16.c](16.c) - Variable practice
- [17.c](17.c) - Formatted output
- [18.c](18.c) - Variable practice
- [19.c](19.c) - Character and ASCII value

### 20 to 27: Multiple choice questions

- [20.c](20.c) - MCQ 1, prints question, options, and answer
- [21.c](21.c) - MCQ 2, prints question, options, and answer
- [22.c](22.c) - MCQ 3, prints question, options, and answer
- [23.c](23.c) - MCQ 4, prints question, options, and answer
- [24.c](24.c) - MCQ 5, prints question, options, and answer
- [25.c](25.c) - MCQ 6, prints question, options, and answer
- [26.c](26.c) - MCQ 7, prints question, options, and answer
- [27.c](27.c) - MCQ 8, prints question, options, and answer

### 28 to 49: Numbers, primes, and arrays

- [28.c](28.c) - Positive integer practice
- [29.c](29.c) - Positive integer practice
- [30.c](30.c) - Year check
- [31.c](31.c) - Prime numbers
- [32.c](32.c) - Prime numbers
- [33.c](33.c) - C major flute scale frequencies
- [34.c](34.c) - Prime numbers
- [35.c](35.c) - Number Analyzer
- [36.c](36.c) - Prime numbers
- [37.c](37.c) - Prime numbers
- [38.c](38.c) - Matrix and sum calculation
- [39.c](39.c) - Counting numbers
- [40.c](40.c) - Upper limit practice
- [41.c](41.c) - Prime numbers
- [42.c](42.c) - First 42 prime numbers
- [43.c](43.c) - Word input
- [44.c](44.c) - Prime numbers
- [45.c](45.c) - Array Analyzer
- [46.c](46.c) - Prime numbers
- [47.c](47.c) - Factorial range input
- [48.c](48.c) - Number Parity Checker
- [49.c](49.c) - Array elements

### 50 to 70: Menus, records, and systems

- [50.c](50.c) - Task Manager
- [51.c](51.c) - Student scores
- [52.c](52.c) - Card dealing
- [53.c](53.c) - Daily Task Tracker
- [54.c](54.c) - Student Grade Management System
- [55.c](55.c) - Simple Inventory System
- [56.c](56.c) - Task manager menu
- [57.c](57.c) - Calculator
- [58.c](58.c) - Orchitis Educational Assessment Tool
- [59.c](59.c) - File line reader
- [60.c](60.c) - Student Records Database
- [61.c](61.c) - Student Database
- [62.c](62.c) - String results
- [63.c](63.c) - Number Guessing Game
- [64.c](64.c) - Product records
- [65.c](65.c) - Guess the Number
- [66.c](66.c) - File line counter
- [67.c](67.c) - Guess the Number Game
- [68.c](68.c) - Records display
- [69.c](69.c) - Student Record System
- [70.C](70.C) - Student record input

### 71 to 90: Games, tasks, files, and reports

- [71.c](71.c) - Number guessing game
- [72.c](72.c) - 72 Challenge
- [73.c](73.c) - Task Manager
- [74.c](74.c) - Number guessing game
- [75.c](75.c) - Todo List Manager
- [76.c](76.c) - Student Database
- [77.c](77.c) - File lines, words, and characters counter
- [78.c](78.c) - Student Grade Management
- [79.c](79.c) - Inventory Management System
- [80.c](80.c) - Terminal animation
- [81.c](81.c) - Inventory Management System
- [82.c](82.c) - Student average and status report
- [83.c](83.c) - Student Grade Report
- [84.c](84.c) - Records display
- [85.c](85.c) - To-Do List
- [86.c](86.c) - Todo List
- [87.c](87.c) - Task list
- [88.c](88.c) - 88 Lines of C Programming
- [89.c](89.c) - C source line counter
- [90.c](90.c) - Student Management System

### 91 to 100: Games and closing programs

- [91.c](91.c) - Text RPG battle game
- [92.c](92.c) - Student Database
- [93.c](93.c) - Snake game, POSIX terminal
- [94.c](94.c) - Simple Todo List
- [95.c](95.c) - Number guessing game
- [96.c](96.c) - Linked list display
- [97.c](97.c) - 97-Line C Program
- [98.c](98.c) - Number guessing game
- [99.c](99.c) - Snake game, POSIX terminal
- [100.c](100.c) - 100 Programs of C Practice, topic revision menu

## Notes

- Filenames and program order are preserved from the original practice set.
- Programs `20.c` to `27.c` were originally multiple choice questions stored as comments. They now print the question, options, and answer so the content is preserved in runnable form.
- Program `91.c` was originally Python code in a `.c` file. It is now a C version with the same RPG flow.
- Programs `93.c` and `99.c` were Windows-only snake games. They are now POSIX terminal versions with the same gameplay.
- Program `100.c` is a closing topic revision menu for the 1 to 100 set.
