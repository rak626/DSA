# Longest Bitonic Subsequence

**Link:** [GFG - Longest Bitonic Subsequence](https://www.geeksforgeeks.org/problems/longest-bitonic-subsequence/1)

## Pattern
DP - LIS from left + LIS from right

## Approaches

### Brute Force (Recursion)
Generate all subsequences and check if each is bitonic (increases then decreases).

| | |
|---|---|
| **Time** | O(2^n * n) |
| **Space** | O(n) |

### Better (Memoization / Top-Down)
Compute LIS from left and LDS from right for each index.

| | |
|---|---|
| **Time** | O(n^2) |
| **Space** | O(n^2) |

### Optimized (Tabulation / Bottom-Up)
Compute `lis[i]` = LIS ending at `i` from left, `lds[i]` = LIS starting at `i` from right. Answer = max(lis[i] + lds[i] - 1).

```java
class Solution {
    public int longestBitonicSequence(int n, int[] nums) {
        int[] lis = new int[n];
        int[] lds = new int[n];
        for (int i = 0; i < n; i++) {
            lis[i] = 1;
            for (int j = 0; j < i; j++) {
                if (nums[j] < nums[i]) {
                    lis[i] = Math.max(lis[i], lis[j] + 1);
                }
            }
        }
        for (int i = n - 1; i >= 0; i--) {
            lds[i] = 1;
            for (int j = n - 1; j > i; j--) {
                if (nums[j] < nums[i]) {
                    lds[i] = Math.max(lds[i], lds[j] + 1);
                }
            }
        }
        int maxLen = 0;
        for (int i = 0; i < n; i++) {
            maxLen = Math.max(maxLen, lis[i] + lds[i] - 1);
        }
        return maxLen;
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
