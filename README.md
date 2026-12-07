
# Practice 13 · Word Tools and a Final Model

**Johan Zuniga**  
**CIS 5 · Week 13**

## Demo Video

[Watch my Practice 13 demo](https://youtu.be/_7MMPVu-XpI)

## Part 1 · Word Tools

`main.cpp` reads a first and last name, prints a greeting, counts the characters in the full name, and prints the initials.

The `banner` and `initials` functions use `const std::string&` to avoid copying or changing the original strings. The `initials` function uses `size()` to check that each name is not empty before reading its first letter.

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
| name | std::string | Student's name |
| id | int | Student's ID number |
| gpa | double | Student's GPA |

In `model.cpp`, I create two Student records using braces. The `printStudent` function uses `const Student&` to print each record without copying or changing it. Each student's information is printed on one line.

### My Sample Run

```text
Sam Lee 1001 3.8
Alex Garcia 1002 3.4
```

### Features I Plan to Build

1. List all student records.
2. Search for a student by ID.
3. Show which students qualify for honors.

## How to Run

### Part 1

```bash
g++ -std=c++17 -o words main.cpp && ./words
```

### Part 2

```bash
g++ -std=c++17 -o model model.cpp && ./model
```