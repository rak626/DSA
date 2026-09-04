# Allocate Minimum Number of Pages

**Link:** [GFG - Allocate Minimum Number of Pages](https://www.geeksforgeeks.org/problems/allocate-minimum-number-of-pages0937/1)

## Pattern
Binary Search on Answer (Minimize Maximum)

## Approaches

### Brute Force
Try every value from max(arr) to sum(arr), simulate allocation.

| | |
|---|---|
| **Time** | O(sum(arr) * n) |
| **Space** | O(1) |

### Optimized - Binary Search
Binary search on max pages per student. Lower bound = max(arr) (each student must get at least one book), upper = sum(arr) (one student gets all). For each mid, greedously allocate books and count students needed.

| | |
|---|---|
| **Time** | O(n * log(sum(arr))) |
| **Space** | O(1) |
