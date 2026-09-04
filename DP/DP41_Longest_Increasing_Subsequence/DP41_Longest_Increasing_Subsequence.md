# Longest Increasing Subsequence

**Link:** [LeetCode - Longest Increasing Subsequence](https://leetcode.com/problems/longest-increasing-subsequence/)

## Pattern
Dynamic Programming / Binary Search on Subsequences

## Approaches

### Brute Force (Recursion)
Generate all subsequences and check which are strictly increasing. Track the longest.

| | |
|---|---|
| **Time** | O(2^n) |
| **Space** | O(n) recursion stack |

### Better (Memoization / Top-Down)
State: `(index, previousIndex)`. For each element, choose to include or skip.

```java
class Solution {
    public int lengthOfLIS(int[] nums) {
        int n = nums.length;
        Integer[][] dp = new Integer[n][n + 1];
        return helper(nums, 0, -1, dp);
    }

    private int helper(int[] nums, int idx, int prevIdx, Integer[][] dp) {
        if (idx == nums.length) return 0;
        if (dp[idx][prevIdx + 1] != null) return dp[idx][prevIdx + 1];
        int skip = helper(nums, idx + 1, prevIdx, dp);
        int take = 0;
        if (prevIdx == -1 || nums[idx] > nums[prevIdx]) {
            take = 1 + helper(nums, idx + 1, idx, dp);
        }
        return dp[idx][prevIdx + 1] = Math.max(skip, take);
    }
}
```

| | |
|---|---|
| **Time** | O(n^2) |
| **Space** | O(n^2) |

### Optimized (Tabulation / Bottom-Up)
`dp[i]` = length of LIS ending at index `i`. For each `i`, check all `j < i`.

```java
class Solution {
    public int lengthOfLIS(int[] nums) {
        int n = nums.length;
        int[] dp = new int[n];
        int maxLen = 1;
        for (int i = 0; i < n; i++) {
            dp[i] = 1;
            for (int j = 0; j < i; j++) {
                if (nums[j] < nums[i]) {
                    dp[i] = Math.max(dp[i], dp[j] + 1);
                }
            }
            maxLen = Math.max(maxLen, dp[i]);
        }
        return maxLen;
    }
}
```

| | |
|---|---|
| **Time** | O(n^2) |
| **Space** | O(n) |

### Space Optimized (Binary Search)
Maintain a `tails` array where `tails[i]` = smallest tail of all increasing subsequences of length `i+1`. Use binary search to find insertion point.

```java
import java.util.*;

class Solution {
    public int lengthOfLIS(int[] nums) {
        List<Integer> tails = new ArrayList<>();
        for (int num : nums) {
            int pos = Collections.binarySearch(tails, num);
            if (pos < 0) pos = -(pos + 1);
            if (pos == tails.size()) {
                tails.add(num);
            } else {
                tails.set(pos, num);
            }
        }
        return tails.size();
    }
}
```

| | |
|---|---|
| **Time** | O(n log n) |
| **Space** | O(n) |
