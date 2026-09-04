# Distinct Subsequences

**Link:** [LeetCode - Distinct Subsequences](https://leetcode.com/problems/distinct-subsequences/)

## Pattern
2D DP - Strings (Counting Match Subsequences)

## Approaches

### Brute Force (Recursion)
For each char in s, decide to match it with t or skip it.

```
f(i, j) = f(i-1, j) + (if s[i]==t[j] then f(i-1, j-1))
```

| | |
|---|---|
| **Time** | O(2^m) |
| **Space** | O(m) - recursion stack |

### Better (Memoization / Top-Down)
Cache (i, j) results.

| | |
|---|---|
| **Time** | O(m * n) |
| **Space** | O(m * n) + recursion stack |

### Optimized (Tabulation / Bottom-Up)
If chars match, count = skip s char + match them. Else, just skip s char.

```
dp[i][j] = dp[i-1][j] if mismatch
         = dp[i-1][j] + dp[i-1][j-1] if match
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
