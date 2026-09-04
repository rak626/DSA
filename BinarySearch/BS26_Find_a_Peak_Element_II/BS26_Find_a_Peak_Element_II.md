# Find a Peak Element II

**Link:** [LeetCode 1901 - Find a Peak Element II](https://leetcode.com/problems/find-a-peak-element-ii/)

## Pattern
Binary Search on Rows + Column Max

## Approaches

### Brute Force
Scan all elements, check each for peak property. O(m*n).

| | |
|---|---|
| **Time** | O(m * n) |
| **Space** | O(1) |

### Optimized - Binary Search on Rows
Binary search on row index. For mid row, find column with max element. Check if it's a peak by comparing with above and below rows. If above is larger, search upper half. If below is larger, search lower half. Always find the global max column in mid row, so the peak is always in [l, h].

| | |
|---|---|
| **Time** | O(m * log n) |
| **Space** | O(1) |
