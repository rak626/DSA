# Subarray Sum Equals K

**Link:** [LeetCode 560 - Subarray Sum Equals K](https://leetcode.com/problems/subarray-sum-equals-k/)

## Pattern

Prefix Sum + Hash Map

## Approach

Maintain a running prefix sum and use a hash map to store the frequency of each prefix sum seen so far. For each element, check if `prefixSum - k` exists in the map — if it does, those are valid subarrays ending at the current index. Add the count to the result.

## Complexity

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(n) |
