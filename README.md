# Practice 13 · Word Tools and a Final Model

**Johan Zuniga**  
**CIS 5 · Week 13**

## Demo Video

[Watch my Practice 13 demo](https://youtu.be/FABzRgY0lP4)

## Part 1 · Word Tools

`main.cpp` reads a first and last name, prints a greeting, counts the characters in the full name, and prints the initials. The `initials` function checks each name's size before reading its first letter.

### My Sample Run

```text
First: Sam
Last: Lee
Hello, Sam Lee!
Length: 7
Initials: SL
```

## Part 2 · Week 14 Proposal

**Track:** Student Records

**Struct:** `Student { name, id, gpa }`

| Field | Type | What it stores |
| --- | --- | --- |
| `name` | `std::string` | The student's name |
| `id` | `int` | The student's ID number |
| `gpa` | `double` | The student's GPA |

In `model.cpp`, I create two `Student` records using braces. The `printStudent` helper takes a `const Student&` and prints each record without copying or changing it.

### Features I Plan to Build

1. List all student records.
2. Search for a student by ID.
3. Show which students qualify for honors.

## How to Run

Run these commands separately in the terminal.

```bash
g++ -std=c++17 -o words main.cpp && ./words
g++ -std=c++17 -o model model.cpp && ./model
```
