# Climbing Stairs

**Link:** [LeetCode - Climbing Stairs](https://leetcode.com/problems/climbing-stairs/)

## Pattern
Fibonacci Pattern (1D DP)

## Approaches

### Brute Force (Recursion)
From each step `i`, we can climb 1 or 2 steps. Recursively explore both choices.

```
f(n) = f(n-1) + f(n-2)
f(0) = 1, f(1) = 1
```

| | |
|---|---|
| **Time** | O(2^n) |
| **Space** | O(n) - recursion stack |

### Better (Memoization / Top-Down)
Cache results of subproblems to avoid recomputation.

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(n) - dp array + recursion stack |

### Optimized (Tabulation / Bottom-Up)
Build the solution iteratively from base cases.

```
dp[0] = 1, dp[1] = 1
dp[i] = dp[i-1] + dp[i-2]
```

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(n) |

### Space Optimized
Since we only need the last two values, use two variables.

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(1) |
