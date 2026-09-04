# Partition Array Into Two Arrays Minimize Difference

**Link:** [LeetCode - Partition Array Into Two Arrays to Minimize Sum Difference](https://leetcode.com/problems/partition-array-into-two-arrays-to-minimize-sum-difference/)

## Pattern
Knapsack Pattern - Partition (Minimize |sum1 - sum2|)

## Approaches

### Brute Force (Recursion)
For each element, choose which subset to put it in. Track difference.

```
f(i, diff) = min over {f(i+1, diff+nums[i]), f(i+1, diff-nums[i])}
```

| | |
|---|---|
| **Time** | O(2^n) |
| **Space** | O(n) - recursion stack |

### Better (Memoization / Top-Down)
Cache (i, diff) results.

| | |
|---|---|
| **Time** | O(n * sum) |
| **Space** | O(n * sum) + recursion stack |

### Optimized (Tabulation / Bottom-Up)
Find all achievable subset sums up to total/2. Closest to half minimizes difference.

```
difference = total - 2 * closestSumToHalf
```

| | |
|---|---|
| **Time** | O(n * sum/2) |
| **Space** | O(sum/2) |

### Space Optimized
1D array, iterate sum in reverse.

| | |
|---|---|
| **Time** | O(n * sum/2) |
| **Space** | O(sum/2) |
