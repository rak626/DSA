# Print Longest Increasing Subsequence

**Link:** [GFG - Print Longest Increasing Subsequence](https://www.geeksforgeeks.org/problems/printing-longest-increasing-subsequence/1)

## Pattern
Dynamic Programming with Backtracking to reconstruct the subsequence

## Approaches

### Brute Force (Recursion)
Generate all subsequences, track the longest increasing one and reconstruct it.

| | |
|---|---|
| **Time** | O(2^n) |
| **Space** | O(n) recursion stack |

### Better (Memoization / Top-Down)
State: `(index, previousIndex)`. Store the LIS length and backtrack to reconstruct.

| | |
|---|---|
| **Time** | O(n^2) |
| **Space** | O(n^2) |

### Optimized (Tabulation / Bottom-Up)
Use `dp[i]` for LIS length ending at `i`, and `parent[i]` to track predecessors. Reconstruct by following parent pointers from the index with max LIS.

```java
import java.util.*;

class Solution {
    public ArrayList<Integer> longestIncreasingSubsequence(int n, int[] nums) {
        int[] dp = new int[n];
        int[] parent = new int[n];
        Arrays.fill(dp, 1);
        Arrays.fill(parent, -1);
        int maxLen = 1, maxIdx = 0;
        for (int i = 1; i < n; i++) {
            for (int j = 0; j < i; j++) {
                if (nums[j] < nums[i] && dp[j] + 1 > dp[i]) {
                    dp[i] = dp[j] + 1;
                    parent[i] = j;
                }
            }
            if (dp[i] > maxLen) {
                maxLen = dp[i];
                maxIdx = i;
            }
        }
        ArrayList<Integer> result = new ArrayList<>();
        int idx = maxIdx;
        while (idx != -1) {
            result.add(nums[idx]);
            idx = parent[idx];
        }
        Collections.reverse(result);
        return result;
    }
}
```

| | |
|---|---|
| **Time** | O(n^2) |
| **Space** | O(n) |

### Space Optimized (Binary Search + Backtracking)
Use binary search for LIS length, then reconstruct by simulating the process. For reconstruction with binary search approach, we store the actual subsequence.

| | |
|---|---|
| **Time** | O(n log n) |
| **Space** | O(n) |
