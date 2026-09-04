# Count Subsets with Sum K

**Link:** [GFG - Count Subsets with Sum K](https://www.geeksforgeeks.org/problems/count-subsets-with-sum-k/1)

## Pattern
Knapsack Pattern - Counting Subsets

## Approaches

### Brute Force (Recursion)
Count all subsets that sum to K.

```
f(i, s) = f(i+1, s) + f(i+1, s - arr[i])
```

| | |
|---|---|
| **Time** | O(2^n) |
| **Space** | O(n) - recursion stack |

### Better (Memoization / Top-Down)
Cache (i, s) results.

| | |
|---|---|
| **Time** | O(n * k) |
| **Space** | O(n * k) + recursion stack |

### Optimized (Tabulation / Bottom-Up)
Count table, sum of exclude + include.

```
dp[i][s] = dp[i-1][s] + dp[i-1][s - arr[i]]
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
