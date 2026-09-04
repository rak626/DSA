# Longest Common Substring

**Link:** [GFG - Longest Common Substring](https://www.geeksforgeeks.org/problems/longest-common-substring/1)

## Pattern
2D DP - Strings (Contiguous Match, reset on mismatch)

## Approaches

### Brute Force (Recursion)
Match contiguous characters; reset count on mismatch.

```
f(i, j) = 1 + f(i-1, j-1) if match else 0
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
Unlike LCS, reset to 0 on mismatch (since substring must be contiguous).

```
dp[i][j] = 1 + dp[i-1][j-1] if match else 0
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
