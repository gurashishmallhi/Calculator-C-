# Calculator in C

This is a small calculator program I use to practise C. It takes an expression with two numbers and an operator, then prints the answer.

## What it can do

- Add, subtract, multiply and divide
- Work with decimal numbers
- Show an error for invalid input
- Prevent division by zero

## Run it

You need GCC installed.

On Windows:

```bash
gcc main.c -o calculator.exe
.`\calculator.exe
```

On Linux or macOS:

```bash
gcc main.c -o calculator
./calculator
```

## Example

```text
Simple C Calculator
Enter an expression (e.g. 12 + 5): 12 + 5
Result: 17.00
```

The input should be in this format:

```text
number operator number
```

For example: `8.5 * 2` or `10 / 4`.

## C topics used

- Variables and `double`
- `switch` statements
- Reading input with `fgets`
- Checking input with `sscanf`
- Basic error handling

## Files

- `main.c` - calculator code
- `.gitignore` - files Git should ignore
