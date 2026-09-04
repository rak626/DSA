# Knapsack with Duplicate Items (Unbounded Knapsack)

**Link:** [GFG - Knapsack with Duplicate Items](https://www.geeksforgeeks.org/problems/knapsack-with-duplicate-items/1)

## Pattern
Unbounded Knapsack - Each item can be used multiple times

## Approaches

### Brute Force (Recursion)
For each item, use it as many times as fits or skip.

```
f(i, w) = max(f(i-1, w), f(i, w - wt[i]) + val[i])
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
Since each item is unbounded, forward iteration of capacity allows reuse.

```
for i: for w in wt[i]..W: dp[w] = max(dp[w], dp[w-wt[i]] + val[i])
```

| | |
|---|---|
| **Time** | O(n * W) |
| **Space** | O(n * W) |

### Space Optimized
1D array, forward iteration for unbounded.

| | |
|---|---|
| **Time** | O(n * W) |
| **Space** | O(W) |
