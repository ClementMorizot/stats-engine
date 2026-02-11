# Stats Engine

Small C program that reads a file containing integer values and computes basic statistics.

## Features

* Reads integer values from a text file
* Ignores invalid lines
* Handles UTF-8 BOM
* Computes:

  * Count
  * Minimum
  * Maximum
  * Average
* Basic error handling (file access, memory, input validation)

## Project Structure

stats-engine/
├── src/
│   └── main.c
├── tests/
│   └── input-test.txt
├── Makefile
└── README.md

## Compilation

make

## Run

./stats-engine

The program will ask for a file path.

Example:

Please input path + file name:
tests/input-test.txt

## Example Output

Number of values: 10
Minimum value: 2
Maximum value: 98
Average: 42.50

## Technical Notes

* Uses `fgets` for safe file reading
* Uses `strtol` for robust integer conversion
* Skips invalid data
* Avoids memory leaks

## Author

Clement Morizot
