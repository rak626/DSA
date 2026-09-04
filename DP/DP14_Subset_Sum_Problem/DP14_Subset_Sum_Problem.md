# Subset Sum Problem

**Link:** [GFG - Subset Sum Problem](https://www.geeksforgeeks.org/problems/subset-sum-problem/1)

## Pattern
Knapsack Pattern - Subset Sum (0/1)

## Approaches

### Brute Force (Recursion)
For each element, decide to include or exclude it to reach target sum.

```
f(i, s) = f(i+1, s) || f(i+1, s - arr[i])
```

| | |
|---|---|
| **Time** | O(2^n) |
| **Space** | O(n) - recursion stack |

### Better (Memoization / Top-Down)
Cache (i, s) results.

| | |
|---|---|
| **Time** | O(n * sum) |
| **Space** | O(n * sum) + recursion stack |

### Optimized (Tabulation / Bottom-Up)
2D boolean table. Either include or exclude each item.

```
dp[i][s] = dp[i-1][s] || dp[i-1][s - arr[i]]
```

| | |
|---|---|
| **Time** | O(n * sum) |
| **Space** | O(n * sum) |

### Space Optimized
1D array, iterate sum in reverse.

| | |
|---|---|
| **Time** | O(n * sum) |
| **Space** | O(sum) |
