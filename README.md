# Student Database Management System

A menu-driven student record management program written in C. It loads student records from `student.txt` into a singly linked list, lets the user add and manage records during a terminal session, and saves changes back to the data file.

## Features

- Load student records from a text file at startup
- Add one or more student records in a session
- Display the current records in a table
- Search for matching students by name as part of delete or modify workflows
- Delete a record by roll number, with a confirmation prompt
- Modify a student's name or marks
- Display records sorted by name, marks, or roll number
- Save changes from the menu or when exiting

## Requirements

- A C compiler available as `cc` (for example, GCC or Clang)
- GNU Make
- A Unix-like terminal with the `clear` command

The program uses `system("clear")`, so it is intended to run in a Unix-like terminal environment. On Windows, use a compatible environment such as WSL or MSYS2 with a C compiler and Make installed.

## Getting started

### 1. Open the project directory

In a terminal, change to the directory containing the source files, Makefile, and `student.txt`.

### 2. Build

```sh
make
```

The Makefile builds the executable named `outfile`.

### 3. Run

```sh
./outfile
```

Run the program from the project directory so it can find `student.txt`. The data file must already exist and be readable and writable. A sample `student.txt` is included in the repository.

## Using the program

The main menu accepts uppercase or lowercase letters:

| Key | Action |
| --- | --- |
| `A` | Add a student. The program asks whether to add another record. |
| `D` | Choose deletion by roll number or name. Name search displays matching records; provide a roll number to select the record, then confirm. |
| `S` | Display all current records. |
| `M` | Choose a student by roll number or name, then change their name or marks. |
| `V` | Save changes to `student.txt`. |
| `T` | Display records sorted by name, marks, or roll number. |
| `E` | Choose to save and exit, or exit without saving. |

### Sorting behavior

Sorting displays a sorted view of the records. The current implementation does not relink the records in that order, so the regular list display and saved file retain the existing linked-list order.

## Student data file

`student.txt` contains one record per line, with three whitespace-separated values:

```text
<roll_number> <name> <marks>
```

Example:

```text
1 Asha 87.50
2 Ravi 91.00
4 Dev 76.25
```

Names must be a single word because the program reads them with whitespace-delimited input. Roll numbers are integers; marks are stored as floating-point values. The supplied sample file contains four records.

## Project files

| File | Purpose |
| --- | --- |
| `main.c` | Program entry point and interactive main menu |
| `header.c` | Student structure, shared declarations, and standard library includes |
| `add_end.c` | Adds a student to the linked list |
| `count.c` | Counts linked-list records |
| `print.c` | Displays records in a table |
| `readfile.c` | Loads records from `student.txt` |
| `save.c` | Writes records to `student.txt` |
| `search.c` | Searches records by roll number or name |
| `delete.c` | Deletes a selected record |
| `modify.c` | Modifies a selected student's name or marks |
| `sort.c` | Sorts a temporary pointer array for display |
| `exit.c` | Saves or discards changes and frees allocated records |
| `Makefile` | Build rules for `outfile` |
| `.gitignore` | Ignores compiled `.o` object files |
| `student.txt` | Sample data file used by the program |

## Notes

- Saving is required to keep changes between runs. Choose `V` or choose save when exiting.
- Adding records assigns a roll number based on the current record count and existing sequential roll numbers. If you edit `student.txt` manually, keep roll numbers sensible and unique.
- The Makefile does not currently define a `clean` target. The `.gitignore` excludes object files, but the generated `outfile` executable is not ignored by the supplied `.gitignore`.
