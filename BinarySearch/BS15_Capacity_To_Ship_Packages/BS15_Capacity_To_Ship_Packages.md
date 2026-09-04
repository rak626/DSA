# Capacity To Ship Packages Within D Days

**Link:** [LeetCode 1011 - Capacity To Ship Packages Within D Days](https://leetcode.com/problems/capacity-to-ship-packages-within-d-days/)

## Pattern
Binary Search on Answer (Minimize Max)

## Approaches

### Brute Force
Try every capacity from max(weights) to sum(weights), simulate shipping.

| | |
|---|---|
| **Time** | O(sum(weights) * n) |
| **Space** | O(1) |

### Optimized - Binary Search
Binary search on capacity. Lower bound = max weight (must carry each), upper bound = sum (all in one day). For each mid capacity, greedily simulate loading and count days needed.

| | |
|---|---|
| **Time** | O(n * log(sum(weights))) |
| **Space** | O(1) |
