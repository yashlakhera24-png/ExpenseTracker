# Reliable Command-Line Utility — Expense Tracker (C++)


## Overview
A beginner-friendly menu-driven C++ program for recording and reviewing expenses. It uses a vector to store expenses while the program is running, functions to keep actions organized, and validation to handle invalid user input without crashing.

## Features
- Add an expense with amount, category, and description
- List all recorded expenses
- Show totals grouped by category
- Show the overall expense total
- Validate menu choices and positive numeric amounts
- Empty text inputs are rejected

## Requirements
- C++ compiler (g++ recommended)
- C++11 or later

## Build and run
Open a terminal in the project folder and run:

```bash
g++ -std=c++11 -Wall -Wextra -pedantic main.cpp -o expense_tracker
./expense_tracker
```
On Windows (MinGW), run the generated program with:

```bash
expense_tracker.exe
```

## How to use
1. Select `1` to add an expense and enter its amount, category, and description.
2. Select `2` to view all recorded expenses.
3. Select `3` to see category-wise totals.
4. Select `4` to see the overall total.
5. Select `5` to exit.

Expenses are stored in memory and are reset when the program closes.

## Concepts demonstrated
Variables and structures, vectors, loops, switch-case control flow, functions, map collections, formatted output, and defensive input handling.

## Suggested proof for submission
After compiling, run the program and take terminal screenshots showing: (1) adding two or more expenses, (2) listing them, (3) category totals, (4) overall total, and (5) invalid input handling. Upload `main.cpp`, this README, and `sample_output.txt` to one public or view-only repository/folder and submit its single link, as the task asks.
