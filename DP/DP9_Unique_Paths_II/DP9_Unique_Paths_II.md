# Unique Paths II

**Link:** [LeetCode - Unique Paths II](https://leetcode.com/problems/unique-paths-ii/)

## Pattern
2D DP - Grid DP with Obstacles

## Approaches

### Brute Force (Recursion)
From each cell, move right/down respecting obstacles. If cell is obstacle, return 0.

```
f(i, j) = 0 if obstacle else f(i-1, j) + f(i, j-1)
```

| | |
|---|---|
| **Time** | O(2^(m+n)) |
| **Space** | O(m+n) - recursion stack |

### Better (Memoization / Top-Down)
Cache results for each cell.

| | |
|---|---|
| **Time** | O(m * n) |
| **Space** | O(m * n) + recursion stack |

### Optimized (Tabulation / Bottom-Up)
Fill grid iteratively, handling obstacles as 0.

```
if obstacle: dp[i][j] = 0
else: dp[i][j] = dp[i-1][j] + dp[i][j-1]
```

| | |
|---|---|
| **Time** | O(m * n) |
| **Space** | O(m * n) |

### Space Optimized
Only need previous row.

| | |
|---|---|
| **Time** | O(m * n) |
| **Space** | O(n) |
