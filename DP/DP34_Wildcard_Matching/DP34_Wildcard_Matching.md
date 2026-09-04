# Wildcard Matching

**Link:** [LeetCode - Wildcard Matching](https://leetcode.com/problems/wildcard-matching/)

## Pattern
2D DP - Strings (Pattern Matching with ? and *)

## Approaches

### Brute Force (Recursion)
Match chars. `?` matches any single char. `*` matches any sequence (zero or more).

```
f(i, j) = f(i-1, j-1) if match or '?'
        = f(i, j-1) || f(i-1, j) if '*'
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
Handle leading `*`. For each cell, apply matching rules.

```
dp[i][j] = dp[i-1][j-1] if match or '?'
         = dp[i][j-1] || dp[i-1][j] if '*'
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
