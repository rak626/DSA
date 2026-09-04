# Jump Game

**Link:** [LeetCode 55 - Jump Game](https://leetcode.com/problems/jump-game/)

## Pattern
Greedy (Track Maximum Reach)

## Approaches

### Brute Force (Recursion)
Try all possible jumps from each index recursively. Check if any path reaches the last index.

| | |
|---|---|
| **Time** | O(2^n) |
| **Space** | O(n) |

### Dynamic Programming
dp[i] = true if index i is reachable from the start. Build from left to right.

| | |
|---|---|
| **Time** | O(n^2) |
| **Space** | O(n) |

### Optimized
Track the farthest index reachable so far. At each index, if it's beyond max reach, return false. Otherwise update max reach.

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(1) |
