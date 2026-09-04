# Find Peak Element

**Link:** [LeetCode 162 - Find Peak Element](https://leetcode.com/problems/find-peak-element/)

## Pattern
Binary Search on Unsorted Array

## Approaches

### Brute Force
Linear scan, check if `nums[i] > nums[i-1]` and `nums[i] > nums[i+1]`.

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(1) |

### Optimized - Binary Search
If `nums[mid] < nums[mid+1]`, peak is on the right (`l = mid + 1`). Otherwise, peak is at mid or left (`h = mid`). Since we always move toward the increasing side, we're guaranteed to find a peak.

| | |
|---|---|
| **Time** | O(log n) |
| **Space** | O(1) |
