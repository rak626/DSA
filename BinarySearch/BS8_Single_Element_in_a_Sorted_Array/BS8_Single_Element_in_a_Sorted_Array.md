# Single Element in a Sorted Array

**Link:** [LeetCode 540 - Single Element in a Sorted Array](https://leetcode.com/problems/single-element-in-a-sorted-array/)

## Pattern
Binary Search on Index Pairs

## Approaches

### Brute Force
XOR all elements; pairs cancel out leaving the single element.

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(1) |

### Better - Linear Scan
Walk through and find where `nums[i] != nums[i+1]` breaks the pair pattern.

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(1) |

### Optimized - Binary Search
Before the single element, pairs start at even indices (`nums[i] == nums[i+1]`). After it, pairs start at odd indices. Align `mid` to even index, then compare `nums[mid]` with `nums[mid+1]` to decide which half to search.

| | |
|---|---|
| **Time** | O(log n) |
| **Space** | O(1) |
