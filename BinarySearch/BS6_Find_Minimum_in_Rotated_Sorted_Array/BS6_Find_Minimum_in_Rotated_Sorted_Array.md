# Find Minimum in Rotated Sorted Array

**Link:** [LeetCode 153 - Find Minimum in Rotated Sorted Array](https://leetcode.com/problems/find-minimum-in-rotated-sorted-array/)

## Pattern
Rotated Array Binary Search

## Approaches

### Brute Force
Linear scan for minimum.

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(1) |

### Optimized - Binary Search
Compare `nums[mid]` with `nums[h]`. If `nums[mid] > nums[h]`, minimum is in right half (`l = mid + 1`). Otherwise, minimum is at mid or left (`h = mid`). The pivot is where the rotation occurs.

| | |
|---|---|
| **Time** | O(log n) |
| **Space** | O(1) |
