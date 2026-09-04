# Search in Rotated Sorted Array II

**Link:** [LeetCode 81 - Search in Rotated Sorted Array II](https://leetcode.com/problems/search-in-rotated-sorted-array-ii/)

## Pattern
Rotated Array Binary Search with Duplicates

## Approaches

### Brute Force
Linear scan O(n).

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(1) |

### Optimized - Binary Search with Duplicate Handling
Same as BS4 but when `nums[l] == nums[mid] == nums[h]`, we can't determine which side is sorted, so shrink both ends by 1. Worst case O(n) but average O(log n).

| | |
|---|---|
| **Time** | O(n) worst, O(log n) average |
| **Space** | O(1) |
