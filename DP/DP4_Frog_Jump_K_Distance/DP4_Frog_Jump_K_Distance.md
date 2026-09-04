# Frog Jump with K Distance

**Link:** [LeetCode Variant - Frog Jump K Distance](https://leetcode.com/problems/)

## Pattern
1D DP - Linear DP with K transitions

## Approaches

### Brute Force (Recursion)
From each position, try all jumps from 1 to k and find minimum cost.

```
f(i) = min over j=1..k of { f(i-j) + |h[i]-h[i-j]| }
```

| | |
|---|---|
| **Time** | O(k^n) |
| **Space** | O(n) - recursion stack |

### Better (Memoization / Top-Down)
Cache results for each position.

| | |
|---|---|
| **Time** | O(n * k) |
| **Space** | O(n) - dp array + recursion stack |

### Optimized (Tabulation / Bottom-Up)
Iteratively build solution considering all k jumps.

```
dp[0] = 0
dp[i] = min(dp[i-j] + |h[i]-h[i-j]|) for j = 1..k
```

| | |
|---|---|
| **Time** | O(n * k) |
| **Space** | O(n) |

### Space Optimized
Not easily optimizable since we need up to k previous values.

| | |
|---|---|
| **Time** | O(n * k) |
| **Space** | O(n) |
