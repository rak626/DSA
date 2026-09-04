# Candy

**Link:** [LeetCode 135 - Candy](https://leetcode.com/problems/candy/)

## Pattern
Greedy (Two-Pass Left-to-Right + Right-to-Left)

## Approaches

### Brute Force
Simulate: keep giving candies until all constraints are satisfied. Repeat until no changes occur.

| | |
|---|---|
| **Time** | O(n^2) |
| **Space** | O(n) |

### Optimized (Two-Pass)
Pass left-to-right: if rating[i] > rating[i-1], left[i] = left[i-1] + 1. Pass right-to-left: if rating[i] > rating[i+1], right[i] = right[i+1] + 1. Each child gets max(left[i], right[i]).

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(n) |

### Optimized (Single Pass - Constant Space)
Track up/down slopes and handle the peak/valley cases in a single pass using variables for rising slope length, falling slope length, and previous peak.

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(1) |
