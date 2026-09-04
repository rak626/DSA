# Number of Longest Increasing Subsequence

**Link:** [LeetCode - Number of Longest Increasing Subsequence](https://leetcode.com/problems/number-of-longest-increasing-subsequence/)

## Pattern
DP with Count Tracking

## Approaches

### Brute Force (Recursion)
Generate all subsequences, count those with maximum LIS length.

| | |
|---|---|
| **Time** | O(2^n) |
| **Space** | O(n) |

### Better (Memoization / Top-Down)
State: `(index, previousIndex)`. Track both length and count.

| | |
|---|---|
| **Time** | O(n^2) |
| **Space** | O(n^2) |

### Optimized (Tabulation / Bottom-Up)
`dp[i]` = length of LIS ending at `i`, `count[i]` = number of LIS ending at `i`. For each `i`, update from all `j < i`.

```java
class Solution {
    public int findNumberOfLIS(int[] nums) {
        int n = nums.length;
        if (n == 0) return 0;
        int[] dp = new int[n];
        int[] count = new int[n];
        int maxLen = 1;
        for (int i = 0; i < n; i++) {
            dp[i] = 1;
            count[i] = 1;
            for (int j = 0; j < i; j++) {
                if (nums[j] < nums[i]) {
                    if (dp[j] + 1 > dp[i]) {
                        dp[i] = dp[j] + 1;
                        count[i] = count[j];
                    } else if (dp[j] + 1 == dp[i]) {
                        count[i] += count[j];
                    }
                }
            }
            maxLen = Math.max(maxLen, dp[i]);
        }
        int totalCount = 0;
        for (int i = 0; i < n; i++) {
            if (dp[i] == maxLen) {
                totalCount += count[i];
            }
        }
        return totalCount;
    }
}
```

| | |
|---|---|
| **Time** | O(n^2) |
| **Space** | O(n) |

### Space Optimized
Already O(n) space. No further optimization possible.

| | |
|---|---|
| **Time** | O(n^2) |
| **Space** | O(n) |
