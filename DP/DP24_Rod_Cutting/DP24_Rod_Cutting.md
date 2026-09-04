# Rod Cutting

**Link:** [GFG - Rod Cutting](https://www.geeksforgeeks.org/problems/rod-cutting/1)

## Pattern
Unbounded Knapsack - Maximize value with lengths

## Approaches

### Brute Force (Recursion)
For each length, either cut at this length or move to next.

```
f(i, L) = max(f(i-1, L), f(i, L - length[i]) + price[i])
```

| | |
|---|---|
| **Time** | O(2^n) |
| **Space** | O(n) - recursion stack |

### Better (Memoization / Top-Down)
Cache (i, L) results.

| | |
|---|---|
| **Time** | O(n * n) |
| **Space** | O(n^2) + recursion stack |

### Optimized (Tabulation / Bottom-Up)
Unbounded knapsack with n pieces (lengths 1..n).

```
for piece: for len in piece..n: dp[len] = max(dp[len], dp[len-piece] + price[piece-1])
```

| | |
|---|---|
| **Time** | O(n^2) |
| **Space** | O(n^2) |

### Space Optimized
1D array, forward iteration.

| | |
|---|---|
| **Time** | O(n^2) |
| **Space** | O(n) |
