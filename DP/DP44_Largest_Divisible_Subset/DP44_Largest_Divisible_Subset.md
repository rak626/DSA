# Largest Divisible Subset

**Link:** [LeetCode - Largest Divisible Subset](https://leetcode.com/problems/largest-divisible-subset/)

## Pattern
Dynamic Programming + Sorting (similar to LIS)

## Approaches

### Brute Force (Recursion)
Generate all subsets and check if every pair is divisible.

| | |
|---|---|
| **Time** | O(2^n * n^2) |
| **Space** | O(n) |

### Better (Memoization / Top-Down)
State: `(index, previousElement)`. Include element if divisible by previous.

| | |
|---|---|
| **Time** | O(n^2) |
| **Space** | O(n^2) |

### Optimized (Tabulation / Bottom-Up)
Sort the array. `dp[i]` = size of largest divisible subset ending at `i`. Track parent pointers for reconstruction.

```java
import java.util.*;

class Solution {
    public List<Integer> largestDivisibleSubset(int[] nums) {
        int n = nums.length;
        if (n == 0) return new ArrayList<>();
        Arrays.sort(nums);
        int[] dp = new int[n];
        int[] parent = new int[n];
        Arrays.fill(dp, 1);
        Arrays.fill(parent, -1);
        int maxLen = 1, maxIdx = 0;
        for (int i = 1; i < n; i++) {
            for (int j = 0; j < i; j++) {
                if (nums[i] % nums[j] == 0 && dp[j] + 1 > dp[i]) {
                    dp[i] = dp[j] + 1;
                    parent[i] = j;
                }
            }
            if (dp[i] > maxLen) {
                maxLen = dp[i];
                maxIdx = i;
            }
        }
        List<Integer> result = new ArrayList<>();
        int idx = maxIdx;
        while (idx != -1) {
            result.add(nums[idx]);
            idx = parent[idx];
        }
        return result;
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
