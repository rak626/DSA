# Unique Paths

**Link:** [LeetCode - Unique Paths](https://leetcode.com/problems/unique-paths/)

## Pattern
2D DP - Grid DP (Combinatorics alternative)

## Approaches

### Brute Force (Recursion)
From each cell, we can move right or down. Recurse until reaching the end.

```
f(i, j) = f(i-1, j) + f(i, j-1)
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
Fill the grid iteratively. First row/col = 1.

```
dp[0][j] = 1, dp[i][0] = 1 for all i, j
dp[i][j] = dp[i-1][j] + dp[i][j-1]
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
