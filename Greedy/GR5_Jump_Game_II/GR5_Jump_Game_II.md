# Jump Game II

**Link:** [LeetCode 45 - Jump Game II](https://leetcode.com/problems/jump-game-ii/)

## Pattern
Greedy (BFS-like Level-by-Level Jump)

## Approaches

### Brute Force (Recursion)
Try all possible jumps from each position and return the minimum jumps needed.

| | |
|---|---|
| **Time** | O(2^n) |
| **Space** | O(n) |

### Dynamic Programming
dp[i] = minimum jumps to reach index i. For each i, check all previous indices j where j + nums[j] >= i.

| | |
|---|---|
| **Time** | O(n^2) |
| **Space** | O(n) |

### Optimized
Track the farthest reachable index within the current jump window. When we exhaust the current window, increment jumps and set the new window boundary.

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(1) |
