# Longest Common Subsequence

**Link:** [LeetCode - Longest Common Subsequence](https://leetcode.com/problems/longest-common-subsequence/)

## Pattern
2D DP - Strings (Match/Mismatch)

## Approaches

### Brute Force (Recursion)
Compare characters from both strings. If equal, advance both; else try skipping one.

```
f(i, j) = 1 + f(i-1, j-1) if s1[i]==s2[j]
        = max(f(i-1, j), f(i, j-1)) otherwise
```

| | |
|---|---|
| **Time** | O(2^(m+n)) |
| **Space** | O(m+n) - recursion stack |

### Better (Memoization / Top-Down)
Cache (i, j) results.

| | |
|---|---|
| **Time** | O(m * n) |
| **Space** | O(m * n) + recursion stack |

### Optimized (Tabulation / Bottom-Up)
Fill table iteratively.

```
dp[i][j] = 1 + dp[i-1][j-1] if match else max(dp[i-1][j], dp[i][j-1])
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
