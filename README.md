# FileParsing


# Project 2 — Formatted I/O and Parsing in C  
Parsing Geographic Coordinates & Computing Taxicab Distance

## Overview
This program reads pairs of geographic coordinates from an input file, parses them from DMS format, computes the **taxicab distance** between each pair, and writes formatted output to a file.  
Each coordinate is stored using a `struct Coordinate` containing degrees, minutes, seconds, and direction for both longitude and latitude.

Input lines contain two coordinates in compact DMS format (e.g., `0372241W 454539N`).  
Output lines display human‑readable DMS formatting and the computed distance in both total seconds and DMS.

---

## Features
- Parses longitude/latitude values using formatted input (`fscanf`)
- Stores each coordinate in a structured `Coordinate` type
- Computes **taxicab distance** in total seconds
- Converts total seconds back into DMS format
- Produces precisely formatted output matching the assignment specification
- Organized into multiple `.c` and `.h` files (required)

---

## Coordinate Structure
```c
struct Coordinate {
    int lon_degrees;
    int lon_minutes;
    int lon_seconds;
    char lon_direction;

    int lat_degrees;
    int lat_minutes;
    int lat_seconds;
    char lat_direction;
};
File Structure
Code
project2/
│── main.c
│── io.c
│── io.h
│── distance.c
│── distance.h
│── Makefile (optional)
How to Compile
bash
gcc -Wall -Wextra -g -Werror -o project2 *.c
How to Run
bash
./project2 <input_file> <output_file>
Example:

bash
./project2 input1.txt results.txt
Input Format
Each line contains two coordinates:

Code
0372241W 454539N        1171653E 765108N
Longitude: 7 digits + direction (W/E)
Latitude: 6 digits + direction (N/S)

Output Format
Matches the professor’s reference output exactly, including spacing and DMS formatting:

Code
(037d 22m 41s W, 45d 45m 39s N)   (117d 16m 53s E, 76d 51m 08s N)    668703     185d 45m 03s
Functions Implemented
int read_coordinate(FILE* in, struct Coordinate* first, struct Coordinate* second);

void print_coordinate(FILE* out, struct Coordinate coord);

int calc_distance(struct Coordinate first, struct Coordinate second);

Notes
No string.h functions are used (per assignment rules)

Uses the read‑to‑input‑failure pattern for safe file parsing

All warnings must be fixed (-Werror required)

Author
Luke — CS2505, Spring 2026

Code

---

If you want, I can also generate a **Makefile**, **starter C files**, or a **full proje