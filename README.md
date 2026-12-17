# Student Database Management System

A menu-driven student database program written in C. It stores student records in a linked list while the program is running and uses `student.txt` for persistent storage.

## Features

- Add a student record with a name and marks
- Display all records
- Delete a record by roll number or name
- Modify a student's name, marks, or roll number
- Sort records by name, marks, or roll number
- Save changes during the session or when exiting
- Load existing records from `student.txt` at startup

## Requirements

- A C compiler such as GCC (`cc`)
- GNU Make
- A terminal environment that supports the `clear` command

## Build and run

From the project directory, build the program with:

```sh
make
```

Run it with:

```sh
./outfile
```

The program expects `student.txt` in the current working directory. The repository includes a sample data file. Keep the file in the same directory when you run the program.

## Menu options

At the main menu, enter the indicated letter (uppercase or lowercase):

| Key | Action |
| --- | --- |
| `A` | Add a record |
| `D` | Delete by roll number or name |
| `S` | Show all records |
| `M` | Modify a record |
| `V` | Save changes |
| `T` | Sort by name, marks, or roll number |
| `E` | Exit, with a choice to save or discard changes |

## Data format

Each line in `student.txt` contains three whitespace-separated fields:

```text
<roll_number> <name> <marks>
```

For example:

```text
1 Asha 87.50
2 Ravi 91.00
```

Names are read as a single word, so they should not contain spaces.

## Source files

- `main.c` — program entry point and main menu
- `header.c` — student structure and function declarations
- `add_end.c`, `count.c` — add and count records
- `print.c`, `readfile.c`, `save.c` — display and file storage
- `search.c`, `delete.c`, `modify.c` — find and manage records
- `sort.c` — sorting routines
- `exit.c` — save/discard prompt and cleanup
- `Makefile` — build rules
- `student.txt` — sample student records


