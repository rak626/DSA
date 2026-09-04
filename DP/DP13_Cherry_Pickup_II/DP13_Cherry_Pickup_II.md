# Cherry Pickup II

**Link:** [LeetCode - Cherry Pickup II](https://leetcode.com/problems/cherry-pickup-ii/)

## Pattern
3D DP - Two robots moving simultaneously on a grid

## Approaches

### Brute Force (Recursion)
Simulate both robots. Robot 1 at (i, j1), Robot 2 at (i, j2). Each can move to 3 columns.

```
f(i, j1, j2) = grid[i][j1] + (j1==j2 ? 0 : grid[i][j2]) + max over 9 moves of f(i+1, nj1, nj2)
```

| | |
|---|---|
| **Time** | O(9^(m*n)) |
| **Space** | O(m*n) - recursion stack |

### Better (Memoization / Top-Down)
Cache results for (i, j1, j2).

| | |
|---|---|
| **Time** | O(m * n * n * 9) |
| **Space** | O(m * n * n) + recursion stack |

### Optimized (Tabulation / Bottom-Up)
Iterate from bottom row upward.

```
dp[i][j1][j2] = grid[i][j1] + (j1==j2 ? 0 : grid[i][j2]) + max over 9 moves of dp[i+1][nj1][nj2]
```

| | |
|---|---|
| **Time** | O(m * n^2 * 9) |
| **Space** | O(m * n^2) |

### Space Optimized
Only need next row's dp.

| | |
|---|---|
| **Time** | O(m * n^2 * 9) |
| **Space** | O(n^2) |
