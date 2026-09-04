# Partition Equal Subset Sum

**Link:** [LeetCode - Partition Equal Subset Sum](https://leetcode.com/problems/partition-equal-subset-sum/)

## Pattern
Knapsack Pattern - Partition (Subset Sum with target = sum/2)

## Approaches

### Brute Force (Recursion)
Find if there exists a subset summing to `total/2`. If total is odd, impossible.

```
f(i, s) = f(i+1, s) || f(i+1, s - nums[i])
```

| | |
|---|---|
| **Time** | O(2^n) |
| **Space** | O(n) - recursion stack |

### Better (Memoization / Top-Down)
Cache (i, s) results.

| | |
|---|---|
| **Time** | O(n * target) |
| **Space** | O(n * target) + recursion stack |

### Optimized (Tabulation / Bottom-Up)
Boolean table for subset sum up to target.

```
dp[s] = dp[s] || dp[s - num]
```

| | |
|---|---|
| **Time** | O(n * target) |
| **Space** | O(n * target) |

### Space Optimized
1D array, iterate sum in reverse.

| | |
|---|---|
| **Time** | O(n * target) |
| **Space** | O(target) |
