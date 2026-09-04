# House Robber II

**Link:** [LeetCode - House Robber II](https://leetcode.com/problems/house-robber-ii/)

## Pattern
1D DP - Circular Array (Break circle into two linear problems)

## Approaches

### Brute Force (Recursion)
Since first and last houses are adjacent (circular), we can't rob both. Consider two cases: rob houses 0..n-2, or houses 1..n-1.

```
Case 1: rob range [0, n-2]
Case 2: rob range [1, n-1]
```

| | |
|---|---|
| **Time** | O(2^n) |
| **Space** | O(n) - recursion stack |

### Better (Memoization / Top-Down)
Cache results for both ranges.

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(n) |

### Optimized (Tabulation / Bottom-Up)
Compute House Robber on two linear ranges and take max.

```
result = max(houseRobber(nums[0..n-2]), houseRobber(nums[1..n-1]))
```

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(n) |

### Space Optimized
Use two variables for each range.

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(1) |
