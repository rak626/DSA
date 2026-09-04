# Sqrt(x)

**Link:** [LeetCode 69 - Sqrt(x)](https://leetcode.com/problems/sqrtx/)

## Pattern
Binary Search on Answer

## Approaches

### Brute Force
Iterate from 1 to x, return i when `i*i > x`.

| | |
|---|---|
| **Time** | O(√x) |
| **Space** | O(1) |

### Optimized - Binary Search
Search for largest `mid` such that `mid*mid <= x`. Use `long` to avoid overflow. Return `h` (floor value) when loop ends.

| | |
|---|---|
| **Time** | O(log x) |
| **Space** | O(1) |
