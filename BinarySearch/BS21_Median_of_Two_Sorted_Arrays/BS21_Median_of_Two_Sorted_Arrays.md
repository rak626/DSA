# Median of Two Sorted Arrays

**Link:** [LeetCode 4 - Median of Two Sorted Arrays](https://leetcode.com/problems/median-of-two-sorted-arrays/)

## Pattern
Binary Search on Partition

## Approaches

### Brute Force
Merge both arrays, find median. O(m+n) time.

| | |
|---|---|
| **Time** | O(m + n) |
| **Space** | O(m + n) |

### Better - Two Pointers
Walk two pointers to find median without full merge.

| | |
|---|---|
| **Time** | O(m + n) |
| **Space** | O(1) |

### Optimized - Binary Search on Smaller Array
Partition both arrays such that left half has `(m+n+1)/2` elements. Binary search on partition of smaller array. Check that `maxLeftA <= minRightB` and `maxLeftB <= minRightA`.

| | |
|---|---|
| **Time** | O(log(min(m, n))) |
| **Space** | O(1) |
