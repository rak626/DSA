# Longest Palindromic Subsequence

**Link:** [LeetCode - Longest Palindromic Subsequence](https://leetcode.com/problems/longest-palindromic-subsequence/)

## Pattern
2D DP - LCS between string and its reverse

## Approaches

### Brute Force (Recursion)
Compare s and reverse(s) using LCS logic.

```
f(i, j) = 1 + f(i-1, j-1) if s[i]==rev[j]
        = max(f(i-1, j), f(i, j-1)) otherwise
```

| | |
|---|---|
| **Time** | O(2^n) |
| **Space** | O(n) - recursion stack |

### Better (Memoization / Top-Down)
Cache (i, j) results on reversed string.

| | |
|---|---|
| **Time** | O(n^2) |
| **Space** | O(n^2) + recursion stack |

### Optimized (Tabulation / Bottom-Up)
LPS(s) = LCS(s, reverse(s)).

```
dp[i][j] = 1 + dp[i-1][j-1] if match else max(dp[i-1][j], dp[i][j-1])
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
