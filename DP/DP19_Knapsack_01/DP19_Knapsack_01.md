# 0/1 Knapsack

**Link:** [GFG - 0 - 1 Knapsack Problem](https://www.geeksforgeeks.org/problems/0-1-knapsack-problem/1)

## Pattern
0/1 Knapsack - Classic DP

## Approaches

### Brute Force (Recursion)
For each item, either include (if weight fits) or exclude.

```
f(i, w) = max(f(i-1, w), f(i-1, w - wt[i]) + val[i])
```

| | |
|---|---|
| **Time** | O(2^n) |
| **Space** | O(n) - recursion stack |

### Better (Memoization / Top-Down)
Cache (i, w) results.

| | |
|---|---|
| **Time** | O(n * W) |
| **Space** | O(n * W) + recursion stack |

### Optimized (Tabulation / Bottom-Up)
2D table. Either include or exclude.

```
dp[i][w] = max(dp[i-1][w], dp[i-1][w-wt[i]] + val[i])
```

| | |
|---|---|
| **Time** | O(n * W) |
| **Space** | O(n * W) |

### Space Optimized
1D array, iterate capacity in reverse.

| | |
|---|---|
| **Time** | O(n * W) |
| **Space** | O(W) |
