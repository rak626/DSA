# Minimum Number of Days to Make m Bouquets

**Link:** [LeetCode 1482 - Minimum Number of Days to Make m Bouquets](https://leetcode.com/problems/minimum-number-of-days-to-make-m-bouquets/)

## Pattern
Binary Search on Answer (Minimize Max)

## Approaches

### Brute Force
Try every day from 0 to max(bloomDay), check if m bouquets possible.

| | |
|---|---|
| **Time** | O(max(bloomDay) * n) |
| **Space** | O(1) |

### Optimized - Binary Search
Binary search on number of days. For each candidate day, greedily count consecutive bloomed flowers and form bouquets. Early exit if `m*k > n`.

| | |
|---|---|
| **Time** | O(n * log(max(bloomDay))) |
| **Space** | O(1) |
