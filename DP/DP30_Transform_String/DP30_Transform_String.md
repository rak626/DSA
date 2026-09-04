# Transform String Min Insert/Delete

**Link:** [GFG - Minimum number of deletions and insertions](https://www.geeksforgeeks.org/problems/minimum-number-of-deletions-and-insertions/1)

## Pattern
LCS-based - Convert a to b using deletions and insertions only

## Approaches

### Brute Force (Recursion)
Deletions remove characters not in LCS from a; insertions add characters not in LCS from b.

```
operations = (m - lcs) + (n - lcs)
```

| | |
|---|---|
| **Time** | O(2^n) |
| **Space** | O(n) - recursion stack |

### Better (Memoization / Top-Down)
Cache (i, j) results for LCS.

| | |
|---|---|
| **Time** | O(m * n) |
| **Space** | O(m * n) + recursion stack |

### Optimized (Tabulation / Bottom-Up)
Find LCS length. Delete (m - lcs) chars from a, insert (n - lcs) into it.

```
answer = (m - lcs) + (n - lcs)
```

| | |
|---|---|
| **Time** | O(m * n) |
| **Space** | O(m * n) |

### Space Optimized
Only need previous row for LCS.

| | |
|---|---|
| **Time** | O(m * n) |
| **Space** | O(n) |
