# Grade-Calculator
C++17 program that calculates the average, highest, and lowest scores in a list. Converts a string to an input steam, utilizes structured binding to assign two returned values to two seperate variables.
Enter one score per line. Whole numbers and decimals from `0` through `100` are accepted. Press Enter on a blank line to see the results. The program asks you to try again after an invalid entry and tells you if you finish with an empty list.

## Example

```text
Enter one score per line (0 to 100).
Press Enter on a blank line to finish.
80
92
75

Scores: 3
Average: 82.33
Highest: 92.00
Lowest: 75.00
```

## How it works:
`main.cpp` reads whole lines so it can catch entries such as `80abc`. It stores valid scores in a `vector<double>`, adds them with `accumulate`, and finds the lowest and highest values with `minmax_element`.
