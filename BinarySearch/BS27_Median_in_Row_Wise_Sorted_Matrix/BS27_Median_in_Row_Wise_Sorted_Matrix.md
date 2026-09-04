# Median in a Row-Wise Sorted Matrix

**Link:** [GFG - Median in a Row-Wise Sorted Matrix](https://www.geeksforgeeks.org/problems/median-in-a-row-wise-sorted-matrix1527/1)

## Pattern
Binary Search on Answer + Upper Bound Counting

## Approaches

### Brute Force
Collect all elements, sort, return middle element.

| | |
|---|---|
| **Time** | O(m * n * log(m * n)) |
| **Space** | O(m * n) |

### Optimized - Binary Search on Answer
Search for median value in range [min of first col, max of last col]. For each candidate, count elements <= mid across all rows using upper bound (binary search). If count <= (m*n)/2, the median is larger. Converges to the exact median.

| | |
|---|---|
| **Time** | O(m * log n * log(max - min)) |
| **Space** | O(1) |
