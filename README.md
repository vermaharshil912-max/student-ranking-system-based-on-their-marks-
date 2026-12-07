# Student Record and Ranking System

A simple menu-driven **C program** for storing student records, displaying merit-based rankings, and searching for students by roll number.

## Features

- **Add Student:** Enter a student's roll number, name, and marks.
- **Display Ranking:** Display all students in descending order of marks.
- **Search Student:** Search for a student using their roll number and view their marks and rank.
- **Exit:** Close the program through the menu.

## Concepts Used

- Structures (`struct Student`) to store student details
- Arrays to maintain student records
- Functions to organize program operations
- **Selection Sort** to arrange students by marks in descending order
- **Linear Search** to find a student by roll number
- Menu-driven programming using a `do-while` loop

## Requirements

- A C compiler, such as GCC
- A terminal or command prompt

## How to Compile and Run

1. Clone this repository or download the source file.
2. Open a terminal in the project directory.
3. Compile the program:

   ```bash
   gcc student.c -o student
   ```

4. Run it:

   **Windows**
   ```bash
   student.exe
   ```

   **Linux / macOS**
   ```bash
   ./student
   ```

> Replace `student.c` with the actual name of your C source file if it is different.

## How to Use

After starting the program, choose an option from the menu:

```text
1.Add 2.Ranking 3.Search 4.Exit:
```

- Choose `1` to add a student. Enter the roll number, name, and marks when prompted.
- Choose `2` to display the ranking list.
- Choose `3` to search using a roll number.
- Choose `4` to exit.

The ranking is based on marks, with the highest marks receiving Rank 1.

## Current Limitations

- The program can store up to **100 students**.
- Names are read as a single word; names containing spaces are not supported.
- Records are stored in memory and are lost when the program exits.
- The program currently does not include input validation or duplicate roll-number checks.

## Sorting and Searching

| Operation | Algorithm | Purpose |
|---|---|---|
| Ranking | Selection Sort | Sorts students by marks in descending order |
| Student search | Linear Search | Finds a student by roll number |

## Future Improvements

- Save and load student records using file handling.
- Support full names containing spaces.
- Add input validation and duplicate roll-number checks.
- Allow students to be updated or deleted.

## Author

**Harshil Verma**
