# Calculator in C

A small command-line calculator written in C. It reads one arithmetic expression and evaluates it using a `switch` statement.

## Features

- Addition (`+`), subtraction (`-`), multiplication (`*`), and division (`/`)
- Decimal number support
- Input validation, including rejection of extra text
- Division-by-zero protection
- Error handling for non-finite numbers and results

## Requirements

- GCC or another C compiler that supports the C standard library
- A terminal or command prompt

## Build

From the repository directory:

```bash
gcc -std=c11 -Wall -Wextra -pedantic main.c -o calculator
```

On Windows, create an executable with:

```bash
gcc -std=c11 -Wall -Wextra -pedantic main.c -o calculator.exe
```

## Run

Linux/macOS:

```bash
./calculator
```

Windows:

```bash
calculator.exe
```

## Example

```text
Simple C Calculator
Enter an expression (e.g. 12 + 5): 12 + 5
Result: 17.00
```

Other valid examples include `8.5 * 2`, `10 / 4`, and `9 - 3`.

## Concepts practiced

- Variables and the `double` data type
- Reading and validating input with `fgets` and `sscanf`
- Conditional logic and `switch` statements
- Arithmetic operators
- Error handling
- Character checks with `ctype.h`

## Project structure

```text
Calculator-C-/
├── main.c
├── README.md
└── .gitignore
```
