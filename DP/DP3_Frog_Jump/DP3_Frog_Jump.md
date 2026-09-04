# Frog Jump

**Link:** [GFG - Frog Jump](https://www.geeksforgeeks.org/problems/frog-jump/1)

## Pattern
1D DP - Linear DP

## Approaches

### Brute Force (Recursion)
From each position, the frog can jump 1 or 2 steps. Recursively find the minimum cost.

```
f(i) = min(f(i-1) + |h[i]-h[i-1]|, f(i-2) + |h[i]-h[i-2]|)
```

| | |
|---|---|
| **Time** | O(2^n) |
| **Space** | O(n) - recursion stack |

### Better (Memoization / Top-Down)
Cache subproblem results to avoid recomputation.

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(n) - dp array + recursion stack |

### Optimized (Tabulation / Bottom-Up)
Build solution from base case.

```
dp[0] = 0
dp[i] = min(dp[i-1] + |h[i]-h[i-1]|, dp[i-2] + |h[i]-h[i-2]|)
```

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(n) |

### Space Optimized
Only need last two values.

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(1) |
