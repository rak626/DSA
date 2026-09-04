# Find First and Last Position of Element in Sorted Array

**Link:** [LeetCode 34 - Find First and Last Position of Element in Sorted Array](https://leetcode.com/problems/find-first-and-last-position-of-element-in-sorted-array/)

## Pattern
Modified Binary Search (Find Bound)

## Approaches

### Brute Force
Linear scan to find first and last occurrence.

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(1) |

### Optimized - Two Binary Searches
Run binary search twice: once finding leftmost occurrence (move `h` on match), once finding rightmost (move `l` on match).

| | |
|---|---|
| **Time** | O(log n) |
| **Space** | O(1) |
