# Nth Root of M

**Link:** [GFG - Nth Root of M](https://www.geeksforgeeks.org/problems/nth-root-of-m5338/1)

## Pattern
Binary Search on Answer

## Approaches

### Brute Force
Iterate from 1 to m, compute `i^n` and check if equals m.

| | |
|---|---|
| **Time** | O(m * n) |
| **Space** | O(1) |

### Optimized - Binary Search
Search for `mid` such that `mid^n == m`. Binary search on range [1, m]. Compute power iteratively (O(n) per check).

| | |
|---|---|
| **Time** | O(n * log m) |
| **Space** | O(1) |
