# K-th Element of Two Sorted Arrays

**Link:** [GFG - K-th Element of Two Sorted Arrays](https://www.geeksforgeeks.org/problems/k-th-element-of-two-sorted-array1307/1)

## Pattern
Binary Search on Partition

## Approaches

### Brute Force
Merge and find k-th element.

| | |
|---|---|
| **Time** | O(m + n) |
| **Space** | O(m + n) |

### Better - Two Pointers
Walk both arrays until k-th element.

| | |
|---|---|
| **Time** | O(k) |
| **Space** | O(1) |

### Optimized - Binary Search on Partition
Same approach as Median of Two Sorted Arrays. Partition arrays so left side has exactly k elements. Binary search on partition of smaller array.

| | |
|---|---|
| **Time** | O(log(min(m, n))) |
| **Space** | O(1) |
