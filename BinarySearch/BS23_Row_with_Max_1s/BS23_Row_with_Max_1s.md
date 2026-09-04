# Row with Max 1s

**Link:** [GFG - Row with Max 1s](https://www.geeksforgeeks.org/problems/row-with-max-1s0023/1)

## Pattern
Binary Search on Each Row

## Approaches

### Brute Force
Count 1s in each row with linear scan. O(m*n).

| | |
|---|---|
| **Time** | O(m * n) |
| **Space** | O(1) |

### Optimized - Binary Search per Row
For each row, use binary search to find the index of first 1. Number of 1s = cols - firstOneIndex. Track row with earliest first 1 (most 1s).

| | |
|---|---|
| **Time** | O(m * log n) |
| **Space** | O(1) |
