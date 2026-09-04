# Partitions with Given Difference

**Link:** [GFG - Partitions with Given Difference](https://www.geeksforgeeks.org/problems/partitions-with-given-difference/1)

## Pattern
Knapsack Pattern - Counting Partitions with Difference

## Approaches

### Brute Force (Recursion)
For each partition, track sums. Count where difference = d.

```
s1 - s2 = d and s1 + s2 = total
=> s1 = (total + d) / 2
Count subsets with sum = (total + d) / 2
```

| | |
|---|---|
| **Time** | O(2^n) |
| **Space** | O(n) - recursion stack |

### Better (Memoization / Top-Down)
Reduce to subset sum counting with target k.

| | |
|---|---|
| **Time** | O(n * k) |
| **Space** | O(n * k) + recursion stack |

### Optimized (Tabulation / Bottom-Up)
Let sum1 - sum2 = d and sum1 + sum2 = total, so sum1 = (total + d)/2 = k. Count subsets with sum k.

```
dp[s] += dp[s - arr[i]]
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
