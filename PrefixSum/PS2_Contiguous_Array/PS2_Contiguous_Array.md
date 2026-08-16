# Contiguous Array

**Link:** [LeetCode 525 - Contiguous Array](https://leetcode.com/problems/contiguous-array/)

## Pattern

Prefix Sum + Hash Map

## Approach

Treat `0` as `-1` and `1` as `+1`, then compute a running prefix sum. If the same prefix sum appears twice, the subarray between those indices has equal 0s and 1s. Use a hash map to store the first occurrence of each prefix sum, and track the maximum length.

## Complexity

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(n) |
