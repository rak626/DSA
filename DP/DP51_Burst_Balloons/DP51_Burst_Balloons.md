# Burst Balloons

**Link:** [LeetCode - Burst Balloons](https://leetcode.com/problems/burst-balloons/)

## Pattern
Interval DP - Reverse Thinking (burst balloons last)

## Approaches

### Brute Force (Recursion)
Try all orders of bursting balloons. Cost for each burst depends on neighbors.

| | |
|---|---|
| **Time** | O(n!) |
| **Space** | O(n) |

### Better (Memoization / Top-Down)
Think in reverse: instead of bursting, decide which balloon is burst LAST in the interval `[i, j]`. Add padding of 1 on both ends.

```java
class Solution {
    public int maxCoins(int[] nums) {
        int n = nums.length;
        int[] balloons = new int[n + 2];
        balloons[0] = 1;
        balloons[n + 1] = 1;
        for (int i = 0; i < n; i++) balloons[i + 1] = nums[i];
        Integer[][] dp = new Integer[n + 2][n + 2];
        return helper(balloons, 0, n + 1, dp);
    }

    private int helper(int[] a, int i, int j, Integer[][] dp) {
        if (i + 1 == j) return 0;
        if (dp[i][j] != null) return dp[i][j];
        int maxCoins = 0;
        for (int k = i + 1; k < j; k++) {
            int coins = helper(a, i, k, dp) + helper(a, k, j, dp) + a[i] * a[k] * a[j];
            maxCoins = Math.max(maxCoins, coins);
        }
        return dp[i][j] = maxCoins;
    }
}
```

| | |
|---|---|
| **Time** | O(n^3) |
| **Space** | O(n^2) |

### Optimized (Tabulation / Bottom-Up)
Fill DP by increasing interval length, similar to MCM.

```java
class Solution {
    public int maxCoins(int[] nums) {
        int n = nums.length;
        int[] a = new int[n + 2];
        a[0] = 1;
        a[n + 1] = 1;
        for (int i = 0; i < n; i++) a[i + 1] = nums[i];
        int[][] dp = new int[n + 2][n + 2];
        for (int len = 2; len <= n + 1; len++) {
            for (int i = 0; i + len <= n + 1; i++) {
                int j = i + len;
                for (int k = i + 1; k < j; k++) {
                    int coins = dp[i][k] + dp[k][j] + a[i] * a[k] * a[j];
                    dp[i][j] = Math.max(dp[i][j], coins);
                }
            }
        }
        return dp[0][n + 1];
    }
}
```

| | |
|---|---|
| **Time** | O(n^3) |
| **Space** | O(n^2) |

### Space Optimized
Cannot easily optimize below O(n^2).

| | |
|---|---|
| **Time** | O(n^3) |
| **Space** | O(n^2) |
