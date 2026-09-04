# Coin Change

**Link:** [LeetCode - Coin Change](https://leetcode.com/problems/coin-change/)

## Pattern
Unbounded Knapsack - Minimum Coins

## Approaches

### Brute Force (Recursion)
For each amount, try using each coin and find minimum.

```
f(amount) = 1 + min(f(amount - coin)) for coins <= amount
```

| | |
|---|---|
| **Time** | O(coins^amount) |
| **Space** | O(amount) - recursion stack |

### Better (Memoization / Top-Down)
Cache results for each amount.

| | |
|---|---|
| **Time** | O(amount * coins) |
| **Space** | O(amount) + recursion stack |

### Optimized (Tabulation / Bottom-Up)
Build dp from 0 to amount.

```
dp[i] = min(dp[i], dp[i - coin] + 1) for coin <= i
```

| | |
|---|---|
| **Time** | O(amount * coins) |
| **Space** | O(amount) |

### Space Optimized
Standard 1D dp, no further improvement possible below O(amount).

| | |
|---|---|
| **Time** | O(amount * coins) |
| **Space** | O(amount) |
