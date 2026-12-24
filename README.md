# C++ Practicing Programs

[![Build C++ Programs](https://github.com/emostafaa/Cpp-Practicing-Programs/actions/workflows/build.yml/badge.svg)](https://github.com/emostafaa/Cpp-Practicing-Programs/actions/workflows/build.yml)
[![License: MIT](https://img.shields.io/badge/License-MIT-blue.svg)](LICENSE)

A collection of standalone C++17 console practice programs covering user input, loops, vectors, numeric accumulation, random numbers, pattern generation, and user-defined functions with input validation.

## Programs

| Program | Source | Description | Key Concepts |
| --- | --- | --- | --- |
| **Console Calculator** | [`src/console_calculator.cpp`](src/console_calculator.cpp) | Menu-driven calculator supporting `+`, `-`, `*`, `/`, and `^` with division-by-zero checking and a continue/quit loop. | Functions, `switch`, ternary operator, `<cmath>`, `<cctype>`, `do-while` loop |
| **Grade Average Calculator** | [`src/grade_average_calculator.cpp`](src/grade_average_calculator.cpp) | Prompts for 5 subject scores, computes the average, and reports whether you passed (`>= 70`) or failed. | `std::vector`, `std::accumulate`, `do-while` loop, conditionals |
| **Number Guessing Game** | [`src/number_guessing_game.cpp`](src/number_guessing_game.cpp) | Picks a random number from 1 to 10 and guides the player with `LOW` / `HIGH` hints while counting attempts. | `srand`/`rand`, `do-while` loop, state tracking |
| **Rectangle Pattern Generator** | [`src/rectangle_pattern_generator.cpp`](src/rectangle_pattern_generator.cpp) | Takes row count, column count, and a character symbol, then renders a filled rectangle grid in the terminal. | Nested `for` loops, formatted output |
| **Temperature Converter** | [`src/temperature_converter.cpp`](src/temperature_converter.cpp) | Menu-driven converter between °F and °C with a quit option. | Functions with `double` parameters, `switch`, ternary operator, `do-while` loop, `<cctype>` |
| **Banking Simulator** | [`src/banking_simulator.cpp`](src/banking_simulator.cpp) | Menu-driven bank account system to show balance, withdraw, and deposit money with invalid-input and insufficient-funds checks. | Functions returning values, `switch`, `do-while` loop, input validation, `std::setprecision`/`std::fixed` |

## Project Structure

```text
Cpp-Practicing-Programs/
├── .github/
│   └── workflows/
│       └── build.yml          # CI workflow to compile all programs on push/PR
├── src/
│   ├── banking_simulator.cpp
│   ├── console_calculator.cpp
│   ├── grade_average_calculator.cpp
│   ├── number_guessing_game.cpp
│   ├── rectangle_pattern_generator.cpp
│   └── temperature_converter.cpp
├── .gitignore
├── LICENSE
├── Makefile
└── README.md
```

## Getting Started

### Requirements
- A C++17-compatible compiler (`g++` 7+ or `clang++` 5+)
- `make` (optional)

### Build All Programs (with `make`)

```bash
make
```

Compiled binaries are placed in `bin/`:

```bash
./bin/console_calculator
./bin/grade_average_calculator
./bin/banking_simulator
./bin/number_guessing_game
./bin/rectangle_pattern_generator
./bin/temperature_converter
```

To remove build artifacts:

```bash
make clean
```

### Compile a Single Program (without `make`)

```bash
g++ -std=c++17 -Wall -Wextra -O2 src/number_guessing_game.cpp -o number_guessing_game
./number_guessing_game
```

> **Note:** These programs call `std::system("clear")` to keep the terminal tidy on Linux/macOS. On Windows, replace `"clear"` with `"cls"` or run them inside WSL/Git Bash.

## License

This project is licensed under the [MIT License](LICENSE).
