# Kth Missing Positive Number

**Link:** [LeetCode 1539 - Kth Missing Positive Number](https://leetcode.com/problems/kth-missing-positive-number/)

## Pattern
Binary Search on Answer

## Approaches

### Brute Force
Linear scan, count missing numbers until k is reached.

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(1) |

### Optimized - Binary Search
At index `i`, expected value is `i+1`, actual is `arr[i]`. Missing count = `arr[i] - (i+1)`. Binary search for where missing count >= k. Answer = `l + k`.

| | |
|---|---|
| **Time** | O(log n) |
| **Space** | O(1) |
