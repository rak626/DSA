# Minimum Path Sum

**Link:** [LeetCode - Minimum Path Sum](https://leetcode.com/problems/minimum-path-sum/)

## Pattern
2D DP - Grid DP (Min/Max on Path)

## Approaches

### Brute Force (Recursion)
From each cell, move right/down choosing the cheaper path.

```
f(i, j) = grid[i][j] + min(f(i-1, j), f(i, j-1))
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
Fill grid iteratively.

```
dp[i][j] = grid[i][j] + min(dp[i-1][j], dp[i][j-1])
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
