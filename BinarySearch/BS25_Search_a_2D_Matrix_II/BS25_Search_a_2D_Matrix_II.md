# Search a 2D Matrix II

**Link:** [LeetCode 240 - Search a 2D Matrix II](https://leetcode.com/problems/search-a-2d-matrix-ii/)

## Pattern
Staircase Search (Top-Right Corner)

## Approaches

### Brute Force
Linear scan all elements.

| | |
|---|---|
| **Time** | O(m * n) |
| **Space** | O(1) |

### Better - Binary Search per Row
Binary search each row. O(m * log n).

| | |
|---|---|
| **Time** | O(m * log n) |
| **Space** | O(1) |

### Optimized - Staircase Search
Start from top-right corner. If current > target, move left (eliminate column). If current < target, move down (eliminate row). Each step eliminates a row or column.

| | |
|---|---|
| **Time** | O(m + n) |
| **Space** | O(1) |
