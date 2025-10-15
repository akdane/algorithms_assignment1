# Integer Operations Program

A C++ program that reads two integer numbers and performs various arithmetic operations and divisor calculations.

## Features

- **Arithmetic Operations**: Calculates sum, difference, and product of two integers
- **Divisor Calculation**: Finds all divisors of the first integer
- **Input Validation**: Handles edge cases like zero and negative numbers
- **Clean Output**: Formatted display of results

## Requirements

- C++11 or later
- GCC compiler (or compatible C++ compiler)
- Make (optional, for using Makefile)

## Compilation

### Using Makefile (Recommended)
```bash
make
```

### Manual Compilation
```bash
g++ -std=c++11 -Wall -Wextra -O2 -o integer_operations main.cpp
```

## Usage

1. Compile the program using one of the methods above
2. Run the executable:
   ```bash
   ./integer_operations
   ```
3. Enter two integer numbers when prompted
4. View the results for arithmetic operations and divisors

### Example Run
```
Enter two integer numbers:
First number: 12
Second number: 5

=== Arithmetic Operations ===
Sum: 12 + 5 = 17
Difference: 12 - 5 = 7
Product: 12 * 5 = 60

=== Divisors of First Number (12) ===
Divisors of 12: 1, 2, 3, 4, 6, 12
Total number of divisors: 6
```

## Program Details

### Arithmetic Operations
- **Sum**: Addition of the two numbers
- **Difference**: First number minus second number
- **Product**: Multiplication of the two numbers

### Divisor Calculation
The program finds all divisors of the first integer by:
1. Taking the absolute value (handles negative numbers)
2. Checking all numbers from 1 to √n
3. Adding both the divisor and its complement
4. Sorting the results for better presentation

### Edge Cases Handled
- **Zero**: Special handling for divisor calculation of zero
- **Negative Numbers**: Uses absolute value for divisor calculation
- **Large Numbers**: Efficient algorithm using square root optimization

## Makefile Targets

- `make` or `make all`: Build the program
- `make clean`: Remove build artifacts
- `make run`: Build and run the program
- `make help`: Show available targets

## File Structure

```
algorithms/
├── main.cpp          # Main program source code
├── Makefile          # Build configuration
└── README.md         # This file
```

## Algorithm Complexity

- **Arithmetic Operations**: O(1) - constant time
- **Divisor Finding**: O(√n) - where n is the absolute value of the first number

## License

This project is open source and available under the MIT License.
