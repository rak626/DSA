# Target Sum

**Link:** [LeetCode - Target Sum](https://leetcode.com/problems/target-sum/)

## Pattern
Knapsack Pattern - Subset Sum (Sign Assignment)

## Approaches

### Brute Force (Recursion)
For each number, try + or -. Count ways reaching target.

```
f(i, sum) = f(i+1, sum - nums[i]) + f(i+1, sum + nums[i])
```

| | |
|---|---|
| **Time** | O(2^n) |
| **Space** | O(n) - recursion stack |

### Better (Memoization / Top-Down)
Cache (i, sum) results.

| | |
|---|---|
| **Time** | O(n * sum) |
| **Space** | O(n * sum) + recursion stack |

### Optimized (Tabulation / Bottom-Up)
Transform: assign +sum1 and -sum2. sum1 - sum2 = target, sum1 + sum2 = total.
So sum1 = (total + target)/2 = k. Count subsets with sum k.

```
dp[s] += dp[s - num]
```

| | |
|---|---|
| **Time** | O(n * k) |
| **Space** | O(n * k) |

### Space Optimized
1D array, iterate sum in reverse.

| | |
|---|---|
| **Time** | O(n * k) |
| **Space** | O(k) |
