# Search a 2D Matrix

**Link:** [LeetCode 74 - Search a 2D Matrix](https://leetcode.com/problems/search-a-2d-matrix/)

## Pattern
Flattened Binary Search

## Approaches

### Brute Force
Linear scan every element. O(m*n).

| | |
|---|---|
| **Time** | O(m * n) |
| **Space** | O(1) |

### Better - Row Binary Search
Binary search on rows to find candidate row, then binary search within row.

| | |
|---|---|
| **Time** | O(log m + log n) |
| **Space** | O(1) |

### Optimized - Flattened Binary Search
Treat matrix as sorted 1D array of size m*n. Map index `mid` to `matrix[mid/n][mid%n]`. Single binary search.

| | |
|---|---|
| **Time** | O(log(m * n)) |
| **Space** | O(1) |
