# Triangle

**Link:** [LeetCode - Triangle](https://leetcode.com/problems/triangle/)

## Pattern
2D DP - Triangular Grid (Bottom-up path finding)

## Approaches

### Brute Force (Recursion)
From top, go to (i+1,j) or (i+1,j+1), minimizing the sum.

```
f(i, j) = triangle[i][j] + min(f(i+1, j), f(i+1, j+1))
```

| | |
|---|---|
| **Time** | O(2^n) |
| **Space** | O(n) - recursion stack |

### Better (Memoization / Top-Down)
Cache results for each (i, j).

| | |
|---|---|
| **Time** | O(n^2) |
| **Space** | O(n^2) + recursion stack |

### Optimized (Tabulation / Bottom-Up)
Start from bottom row, work upward.

```
dp[j] = triangle[i][j] + min(dp[j], dp[j+1])
```

| | |
|---|---|
| **Time** | O(n^2) |
| **Space** | O(n^2) |

### Space Optimized
Only need one row.

| | |
|---|---|
| **Time** | O(n^2) |
| **Space** | O(n) |
