# Insert Interval

**Link:** [LeetCode 57 - Insert Interval](https://leetcode.com/problems/insert-interval/)

## Pattern
Greedy (Merge Intervals - Three-Phase Scan)

## Approaches

### Brute Force
Add the new interval to the list, sort by start time, and merge all overlapping intervals.

| | |
|---|---|
| **Time** | O(n log n) |
| **Space** | O(n) |

### Optimized
Three-phase scan: (1) add all intervals ending before newInterval starts, (2) merge all overlapping intervals with newInterval, (3) add remaining intervals. Single pass since intervals are sorted.

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(n) |
