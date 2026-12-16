# Student Data Management Using Linked List Data Structure

## Project Description

The Student Data Management System is a console-based application developed using the C programming language.

It uses a **Singly Linked List** to dynamically manage student records. Student records are initially loaded from a file named `student.dat`, if the file exists.

All operations are performed on the linked list in memory. Changes are written back to the file only when the user selects the Save option.

## Features

- Load student records from `student.dat` if the file exists.
- Add new student records.
- Delete a student record.
- Delete all student records.
- Display all student records.
- Modify student details.
- Reverse the linked list.
- Sort student records.
- Save modified records to `student.dat` when the Save option is selected.
- Exit the application.

## Project Workflow

1. The program starts by checking whether `student.dat` exists.
2. If the file exists, student records are read from the file.
3. The records are loaded into a dynamically allocated linked list.
4. The user selects operations from the menu.
5. All modifications are performed on the linked list in memory.
6. The original file is not updated during these operations.
7. When the user selects Save, the current linked list data is written to `student.dat`.
8. The program exits when the user selects the Exit option.

## Technologies Used

- **Programming Language:** C
- **Operating System:** Ubuntu Linux
- **Compiler:** GCC
- **Build Tool:** GNU Make
- **Data Structure:** Singly Linked List
- **Memory Management:** Dynamic Memory Allocation
- **File Handling:** Binary File Handling

## Project Structure

```text
Student-Data-Management/
│
├── main.c
├── add.c
├── delete.c
├── delete_all.c
├── print.c
├── modify.c
├── reverse.c
├── save.c
├── sort.c
├── student.h
├── makefile
├── student.dat
└── README.md
```

## Menu Options

| Option | Operation |
|---|---|
| a/A | Add student record |
| d/D | Delete student record |
| l/L | Delete all student records |
| s/S | Display student records |
| m/M | Modify student details |
| r/R | Reverse linked list |
| t/T | Sort student records |
| v/V | Save records to file |
| e/E | Exit the program |

## Compilation

### Using GCC

```bash
gcc main.c add.c delete.c delete_all.c print.c modify.c reverse.c save.c sort.c -o exe
```

### Using Makefile

```bash
make
```

## Execution

Run the executable:

```bash
./exe
```

## Saving Records

Student records are saved to `student.dat` only when the user selects the Save option from the menu.

If the user exits without saving, modifications made during the current execution are not written to the file.

## Learning Outcomes

- Understanding singly linked list implementation.
- Practicing dynamic memory allocation using `malloc()` and `free()`.
- Performing insertion, deletion, searching and modification operations.
- Implementing linked list reversal and sorting.
- Understanding binary file handling in C.
- Working with multiple source files and header files.
- Using Makefile for project compilation.

## Conclusion

This project demonstrates the practical implementation of a Student Data Management System using a Singly Linked List in C. It provides an understanding of dynamic memory management, linked list operations, modular programming and file handling.v
