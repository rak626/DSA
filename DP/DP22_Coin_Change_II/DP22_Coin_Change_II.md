# Coin Change II

**Link:** [LeetCode - Coin Change II](https://leetcode.com/problems/coin-change-ii/)

## Pattern
Unbounded Knapsack - Number of Combinations

## Approaches

### Brute Force (Recursion)
For each coin index, either use it (unbounded) or skip it.

```
f(i, amount) = f(i, amount - coins[i]) + f(i+1, amount)
```

| | |
|---|---|
| **Time** | O(2^n) |
| **Space** | O(n) - recursion stack |

### Better (Memoization / Top-Down)
Cache (i, amount) results.

| | |
|---|---|
| **Time** | O(n * amount) |
| **Space** | O(n * amount) + recursion stack |

### Optimized (Tabulation / Bottom-Up)
Coin outer loop, amount inner loop (forward) to allow reuse.

```
for coin: for s in coin..amount: dp[s] += dp[s-coin]
```

| | |
|---|---|
| **Time** | O(n * amount) |
| **Space** | O(n * amount) |

### Space Optimized
1D array (coin outer, forward iteration for unbounded).

| | |
|---|---|
| **Time** | O(n * amount) |
| **Space** | O(amount) |
