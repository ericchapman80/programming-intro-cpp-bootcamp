# Phase 01: First C++ changes

Goal: change the working sample into an interactive calorie calculator. Budget 60–90 minutes. Complete Phase 00 first. This lesson assumes you can already explain Python variables, input, arithmetic, and functions.

## Connect to Python

| Python idea | C++ idea to investigate |
| --- | --- |
| `print(...)` | `std::cout << ...` |
| `float(input(...))` | A declared `double` followed by extraction with `std::cin >> ...` |
| Indentation marks blocks | Braces mark blocks; indentation helps humans |
| Assignment creates/binds a name | Declare the variable's type before using it |
| Run the script after an edit | Compile, then run the new executable |

Read the existing sample. Explain `#include <iostream>`, `int main()`, `double`, `std::`, semicolons, braces, and `return 0;` with the instructor. Do not memorize unfamiliar syntax without trying it.

## Exercise 1: Edit, rebuild, explain

Create a `phase-01-first-cpp` branch if working in Git. Change the banner text to identify your calculator. Predict the changed output, rebuild, and run. Explain why running the old binary without compiling would not show the edit.

Temporarily remove one semicolon, compile, read the error's filename and line, and restore it. Confirm the restored program builds cleanly. Do not commit the broken version.

## Exercise 2: Ask for input

Use this isolated example to understand extraction:

```cpp
double distance = 0.0;
std::cout << "Distance in meters: ";
std::cin >> distance;
```

Now modify your own sample: initialize each macronutrient variable, prompt for grams, and read protein, carbohydrates, and fat. Keep the existing calorie formula. Do not copy a complete solution from AI. Ask yourself: where must input happen relative to calculation?

For this phase, test valid, nonnegative numeric input only. Input failure and negative-value handling are the next planned lesson. Note this limitation in your reflection; the app is not yet ready for arbitrary user input.

## Exercise 3: Verify behavior

Build with Command + Shift + B and test each case manually:

| Protein | Carbohydrates | Fat | Expected calories |
| --- | --- | --- | --- |
| 100 | 200 | 50 | 1650 |
| 0 | 0 | 0 | 0 |
| 12.5 | 20 | 5 | 175 |

Use the debugger with a breakpoint after input and calculation. Confirm the entered values and computed result. Do not rely on terminal output alone.

## Deliver and demo

Write `reflections/phase-01-reflection.md` using the template. Explain one difference from Python, one compiler error, your test results, and what happens if a user enters text instead of a number (a limitation to investigate next).

Review `git diff` and `git status`. Stage `main.cpp` and your reflection only, commit, push your phase branch to your fork, and open a PR into your fork's main. Generated executables and dSYM folders must remain ignored.

Demo without AI: run a test case the instructor chooses, explain the types and formula, change a prompt live, rebuild, and show the change. Ready to continue when you can explain every changed line and reproduce all three expected results.
