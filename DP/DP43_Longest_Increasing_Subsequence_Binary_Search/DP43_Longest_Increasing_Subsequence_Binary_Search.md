# Longest Increasing Subsequence - Binary Search

**Link:** [LeetCode - Longest Increasing Subsequence](https://leetcode.com/problems/longest-increasing-subsequence/)

## Pattern
Patience Sorting / Binary Search on Tail Array

## Approaches

### Brute Force (Recursion)
Generate all 2^n subsequences and check each for strictly increasing property.

| | |
|---|---|
| **Time** | O(2^n) |
| **Space** | O(n) recursion stack |

### Better (DP O(n^2))
`dp[i]` = LIS ending at index `i`. For each `i`, check all `j < i`.

| | |
|---|---|
| **Time** | O(n^2) |
| **Space** | O(n) |

### Optimized (Binary Search O(n log n))
Maintain `tails[i]` = smallest ending element of all increasing subsequences of length `i+1`. For each element, binary search to find where it fits.

```java
import java.util.*;

class Solution {
    public int lengthOfLIS(int[] nums) {
        List<Integer> tails = new ArrayList<>();
        for (int num : nums) {
            int lo = 0, hi = tails.size();
            while (lo < hi) {
                int mid = lo + (hi - lo) / 2;
                if (tails.get(mid) < num) {
                    lo = mid + 1;
                } else {
                    hi = mid;
                }
            }
            if (lo == tails.size()) {
                tails.add(num);
            } else {
                tails.set(lo, num);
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

### Space Optimized
Already O(n) space. Can reduce to O(n) with a raw array instead of ArrayList.

| | |
|---|---|
| **Time** | O(n log n) |
| **Space** | O(n) |
