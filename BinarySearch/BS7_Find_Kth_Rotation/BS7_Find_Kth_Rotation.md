# Find Kth Rotation

**Link:** [GFG - Find Kth Rotation](https://www.geeksforgeeks.org/problems/rotation472/1)

## Pattern
Rotated Array - Find Pivot Index

## Approaches

### Brute Force
Linear scan to find index of minimum element.

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(1) |

### Optimized - Binary Search
Same as finding minimum in rotated array. Compare `arr[mid]` with `arr[h]`. The index of minimum element = number of rotations.

| | |
|---|---|
| **Time** | O(log n) |
| **Space** | O(1) |
