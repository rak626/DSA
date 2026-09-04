# Painter's Partition II

**Link:** [GFG - The Painter's Partition Problem II](https://www.geeksforgeeks.org/problems/the-painters-partition-problem1535/1)

## Pattern
Binary Search on Answer (Minimize Maximum)

## Approaches

### Brute Force
Try every value from max(arr) to sum(arr), simulate partitioning among k painters.

| | |
|---|---|
| **Time** | O(sum(arr) * n) |
| **Space** | O(1) |

### Optimized - Binary Search
Binary search on max units per painter. Same logic as Allocate Minimum Pages. Lower bound = max(arr), upper = sum(arr). Greedily assign contiguous boards and count painters needed.

| | |
|---|---|
| **Time** | O(n * log(sum(arr))) |
| **Space** | O(1) |
