# Search in Rotated Sorted Array

**Link:** [LeetCode 33 - Search in Rotated Sorted Array](https://leetcode.com/problems/search-in-rotated-sorted-array/)

## Pattern
Rotated Array Binary Search

## Approaches

### Brute Force
Linear scan O(n).

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(1) |

### Optimized - Binary Search with Pivot Detection
At each step, determine which half is sorted. If left half is sorted (`nums[l] <= nums[mid]`), check if target lies in that range. Otherwise search the right half. Vice versa for the other case.

| | |
|---|---|
| **Time** | O(log n) |
| **Space** | O(1) |
