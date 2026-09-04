# Shortest Common Supersequence

**Link:** [LeetCode - Shortest Common Supersequence](https://leetcode.com/problems/shortest-common-supersequence/)

## Pattern
LCS + Backtracking - Build SCS from LCS path

## Approaches

### Brute Force (Recursion)
Build supersequence by trying combinations.

| | |
|---|---|
| **Time** | O(2^(m+n)) |
| **Space** | O(m+n) - recursion stack |

### Better (Memoization / Top-Down)
Cache LCS lengths, then backtrack.

| | |
|---|---|
| **Time** | O(m * n) |
| **Space** | O(m * n) + recursion stack |

### Optimized (Tabulation + Backtracking)
Fill LCS table. Backtrack: on match, take char once; else include extra char from the side with larger dp.

```
length(SCS) = m + n - lcs_length
```

| | |
|---|---|
| **Time** | O(m * n) |
| **Space** | O(m * n) |

### Space Optimized
Note: backtracking requires full table, so O(m*n) space is unavoidable for printing.

| | |
|---|---|
| **Time** | O(m * n) |
| **Space** | O(m * n) |
