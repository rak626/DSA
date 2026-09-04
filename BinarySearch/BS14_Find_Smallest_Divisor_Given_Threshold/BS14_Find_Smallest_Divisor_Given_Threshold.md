# Find the Smallest Divisor Given a Threshold

**Link:** [LeetCode 1283 - Find the Smallest Divisor Given a Threshold](https://leetcode.com/problems/find-the-smallest-divisor-given-a-threshold/)

## Pattern
Binary Search on Answer

## Approaches

### Brute Force
Try every divisor from 1 to max(nums), compute sum of ceilings, check threshold.

| | |
|---|---|
| **Time** | O(max(nums) * n) |
| **Space** | O(1) |

### Optimized - Binary Search
Binary search on divisor [1, max(nums)]. For each mid, compute sum of `ceil(num/mid)`. If sum <= threshold, try smaller divisor.

| | |
|---|---|
| **Time** | O(n * log(max(nums))) |
| **Space** | O(1) |
