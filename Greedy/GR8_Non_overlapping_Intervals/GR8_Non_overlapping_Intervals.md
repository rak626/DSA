# Non-overlapping Intervals

**Link:** [LeetCode 435 - Non-overlapping Intervals](https://leetcode.com/problems/non-overlapping-intervals/)

## Pattern
Greedy (Sort by End Time - Activity Selection)

## Approaches

### Brute Force
Try all subsets of intervals and find the maximum non-overlapping subset. Answer = n - max_non_overlapping.

| | |
|---|---|
| **Time** | O(2^n * n) |
| **Space** | O(n) |

### Dynamic Programming
Similar to LIS. For each interval, find the maximum non-overlapping intervals considering it or skipping it.

| | |
|---|---|
| **Time** | O(n^2) |
| **Space** | O(n) |

### Optimized
Sort by end time. Greedily keep intervals that don't overlap. Count removals = total - kept.

| | |
|---|---|
| **Time** | O(n log n) |
| **Space** | O(1) |
