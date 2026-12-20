 # basic C++ Projects
A collection of beginner-friendly C++ console applications and utility programs created to practice core programming fundamentals, control structures, and standard libraries.

1. **Temperature Converter** – A command-line temperature conversion utility that takes a numeric temperature value along with user-selected input and target units to convert between four scales: **Kelvin (K)**, **Fahrenheit (°F)**, **Celsius (°C)**, and **Rankine (°R)**.
   - **Supported Conversions:** Handles all 12 unit-to-unit conversion paths across Kelvin, Fahrenheit, Celsius, and Rankine using standard conversion formulas.
   - **Input Validation:** Checks for unrecognized unit selections and displays an error message (`"invalid unit"`) when an invalid option is entered.
   - **Core Concepts Practiced:** Built to strengthen `if-else` conditional statements, relational and logical operators, floating-point arithmetic expressions, and console input/output handling in C++.
   
2. **Console Calculator** – A multi-operation calculator program that takes two numeric inputs and performs user-selected operations including addition, subtraction, multiplication, division, and exponentiation using the `<cmath>` `pow()` function. Features division-by-zero validation and serves as practice for arithmetic operators, edge-case error handling, and type-precision differences across numeric data types (`int`, `float`, `double`, `long double`).

3. **Grade Calculator** – A student result and grading program that takes user input for a student's name, class, roll number, and marks across 7 subjects (English, Math, SST, Science, Sanskrit, Computer, and Hindi), using `while` loops to validate that each mark is between 0 and 100. It checks each subject individually for a pass/fail status (marking a subject as failed if marks are below 33), calculates the total marks (out of 700) and overall percentage, and assigns a grade (`A+` through `D`, or `fail` if any subject is failed or the percentage is below 40%). Designed to practice string handling (`getline`), input validation with `while` loops, formatted output (`iomanip`), and conditional logic (`if-else`) in C++.
