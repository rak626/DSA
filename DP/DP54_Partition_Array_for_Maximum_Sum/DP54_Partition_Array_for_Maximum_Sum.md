# Partition Array for Maximum Sum

**Link:** [LeetCode - Partition Array for Maximum Sum](https://leetcode.com/problems/partition-array-for-maximum-sum/)

## Pattern
1D DP with Sliding Partition

## Approaches

### Brute Force (Recursion)
Try all valid partition sizes (1 to k) at each position.

| | |
|---|---|
| **Time** | O(n^k) |
| **Space** | O(n) |

### Better (Memoization / Top-Down)
State: `(index)`. For each possible partition size `len` in `[1, k]`, compute the max value in that partition.

```java
class Solution {
    public int maxSumAfterPartitioning(int[] arr, int k) {
        int n = arr.length;
        Integer[] dp = new Integer[n];
        return helper(arr, 0, k, dp);
    }

    private int helper(int[] arr, int idx, int k, Integer[] dp) {
        if (idx == arr.length) return 0;
        if (dp[idx] != null) return dp[idx];
        int maxVal = 0;
        int best = 0;
        for (int j = idx; j < Math.min(arr.length, idx + k); j++) {
            maxVal = Math.max(maxVal, arr[j]);
            int len = j - idx + 1;
            best = Math.max(best, maxVal * len + helper(arr, j + 1, k, dp));
        }
        return dp[idx] = best;
    }
}
```

| | |
|---|---|
| **Time** | O(n * k) |
| **Space** | O(n) |

### Optimized (Tabulation / Bottom-Up)
`dp[i]` = max sum for prefix ending at index `i`. For each partition ending at `i`, try all starting points.

```java
class Solution {
    public int maxSumAfterPartitioning(int[] arr, int k) {
        int n = arr.length;
        int[] dp = new int[n + 1];
        for (int i = 1; i <= n; i++) {
            int maxVal = 0;
            for (int j = i - 1; j >= Math.max(0, i - k); j--) {
                maxVal = Math.max(maxVal, arr[j]);
                dp[i] = Math.max(dp[i], dp[j] + maxVal * (i - j));
            }
        }
        return dp[n];
    }
}
```

| | |
|---|---|
| **Time** | O(n * k) |
| **Space** | O(n) |

### Space Optimized
Already O(n). Cannot do better since we need all previous states.

| | |
|---|---|
| **Time** | O(n * k) |
| **Space** | O(n) |
