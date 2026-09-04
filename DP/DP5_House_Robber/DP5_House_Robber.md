# House Robber

**Link:** [LeetCode - House Robber](https://leetcode.com/problems/house-robber/)

## Pattern
1D DP - Linear DP (Non-Adjacent Elements)

## Approaches

### Brute Force (Recursion)
For each house, decide to rob or skip. If rob, skip next; if skip, move to next.

```
f(i) = max(nums[i] + f(i+2), f(i+1))
```

| | |
|---|---|
| **Time** | O(2^n) |
| **Space** | O(n) - recursion stack |

### Better (Memoization / Top-Down)
Cache results for each index.

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(n) - dp array + recursion stack |

### Optimized (Tabulation / Bottom-Up)
Build from base cases.

```
dp[0] = nums[0]
dp[1] = max(nums[0], nums[1])
dp[i] = max(dp[i-1], dp[i-2] + nums[i])
```

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(n) |

### Space Optimized
Only need last two values.

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(1) |
