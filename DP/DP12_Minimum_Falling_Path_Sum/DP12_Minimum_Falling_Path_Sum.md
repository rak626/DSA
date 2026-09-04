# Minimum Falling Path Sum

**Link:** [LeetCode - Minimum Falling Path Sum](https://leetcode.com/problems/minimum-falling-path-sum/)

## Pattern
2D DP - Grid DP with 3 downward moves

## Approaches

### Brute Force (Recursion)
From each cell in row i, fall to (i+1, j-1), (i+1, j), or (i+1, j+1). Try all starting columns.

```
f(i, j) = matrix[i][j] + min(f(i+1, j-1), f(i+1, j), f(i+1, j+1))
```

| | |
|---|---|
| **Time** | O(3^n) |
| **Space** | O(n) - recursion stack |

### Better (Memoization / Top-Down)
Cache results for each (i, j).

| | |
|---|---|
| **Time** | O(n^2) |
| **Space** | O(n^2) + recursion stack |

### Optimized (Tabulation / Bottom-Up)
Fill grid row by row.

```
dp[i][j] = matrix[i][j] + min(dp[i-1][j-1], dp[i-1][j], dp[i-1][j+1])
```

| | |
|---|---|
| **Time** | O(n^2) |
| **Space** | O(n^2) |

### Space Optimized
Only need previous row.

| | |
|---|---|
| **Time** | O(n^2) |
| **Space** | O(n) |
