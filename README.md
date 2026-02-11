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

```
stats-engine/
├── src/
│   └── main.c
├── tests/
│   └── input-test.txt
├── Makefile
└── README.md
```

## Compilation

make

## Run

./stats-engine

The program will ask for a file path.

Example:

Please input path + file name:
tests/input-test.txt

## Example Output

```
Number of values: 10
Minimum value: 2
Maximum value: 98
Average: 42.50
```

## Technical Notes

* Uses `fgets` for safe file reading
* Uses `strtol` for robust integer conversion
* Skips invalid data
* Avoids memory leaks

## Roadmap

### v1.1 - CLI Support

* Accept file path as command-line argument
* Remove interactive input
* Add usage help message

### v1.2 - Standard Deviation

* Implement variance calculation
* Compute standard deviation
* Improve numeric precision handling

### v2.0 - CSV Input Support

* Support comma-separated values (.csv)
* Parse multiple values per line
* Ignore invalid entries

### v2.1 - Output Formatting

* Generate formatted output file
* Improve output readability
* Handle file creation errors

### v3.0 - Multiple Columns

* Support multi-column CSV files
* Compute statistics per column
* Structured output display


## Author

Clement Morizot
