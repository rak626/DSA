# Print Longest Common Subsequence

**Link:** [GFG - Print Longest Common Subsequence](https://www.geeksforgeeks.org/problems/printalllcs/1)

## Pattern
2D DP - Strings + Backtracking through DP table

## Approaches

### Brute Force (Recursion)
Enumerate all subsequences of one and check in the other.

| | |
|---|---|
| **Time** | O(2^n) |
| **Space** | O(1) |

### Better (Recursion returning string)
Recursively build LCS, comparing strings.

```
f(i, j) = s1[i-1] + f(i-1, j-1) if match
        = longer of f(i-1, j) and f(i, j-1) otherwise
```

| | |
|---|---|
| **Time** | O(2^(m+n)) |
| **Space** | O(m+n) - recursion stack |

### Optimized (Tabulation + Backtracking)
Build dp table, then backtrack from (m, n) to (0, 0).

```
if match: include char, move diagonal
else: move toward larger dp value
```

| | |
|---|---|
| **Time** | O(m * n) |
| **Space** | O(m * n) |

### Space Optimized
Output requires full table for backtracking; O(m*n) is optimal.

| | |
|---|---|
| **Time** | O(m * n) |
| **Space** | O(m * n) |
