# Edit Distance

**Link:** [LeetCode - Edit Distance](https://leetcode.com/problems/edit-distance/)

## Pattern
2D DP - Strings (Insert/Delete/Replace)

## Approaches

### Brute Force (Recursion)
Compare chars. If equal, move both. Else, try insert, delete, replace.

```
f(i, j) = f(i-1, j-1) if match
        = 1 + min(f(i-1, j), f(i, j-1), f(i-1, j-1)) else
```

| | |
|---|---|
| **Time** | O(3^(m+n)) |
| **Space** | O(m+n) - recursion stack |

### Better (Memoization / Top-Down)
Cache (i, j) results.

| | |
|---|---|
| **Time** | O(m * n) |
| **Space** | O(m * n) + recursion stack |

### Optimized (Tabulation / Bottom-Up)
Base: dp[i][0] = i (delete all), dp[0][j] = j (insert all).

```
dp[i][j] = dp[i-1][j-1] if match
         = 1 + min(dp[i-1][j] (del), dp[i][j-1] (ins), dp[i-1][j-1] (rep))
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
