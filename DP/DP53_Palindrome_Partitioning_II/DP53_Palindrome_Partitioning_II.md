# Palindrome Partitioning II

**Link:** [LeetCode - Palindrome Partitioning II](https://leetcode.com/problems/palindrome-partitioning-ii/)

## Pattern
DP with Palindrome Preprocessing

## Approaches

### Brute Force (Recursion)
Try all partitions of the string. For each cut, check if the left part is a palindrome, recurse on the right.

| | |
|---|---|
| **Time** | O(2^n) |
| **Space** | O(n) |

### Better (Memoization / Top-Down + Palindrome Table)
Precompute palindrome table `isPal[i][j]`. Then use DP state `f(start)` = min cuts for substring from `start`.

```java
class Solution {
    public int minCut(String s) {
        int n = s.length();
        boolean[][] isPal = new boolean[n][n];
        for (int i = n - 1; i >= 0; i--) {
            for (int j = i; j < n; j++) {
                if (s.charAt(i) == s.charAt(j) && (j - i < 2 || isPal[i + 1][j - 1])) {
                    isPal[i][j] = true;
                }
            }
        }
        Integer[] dp = new Integer[n];
        return helper(s, 0, isPal, dp) - 1;
    }

    private int helper(String s, int start, boolean[][] isPal, Integer[] dp) {
        if (start == s.length()) return 0;
        if (dp[start] != null) return dp[start];
        int minCuts = Integer.MAX_VALUE;
        for (int end = start; end < s.length(); end++) {
            if (isPal[start][end]) {
                minCuts = Math.min(minCuts, 1 + helper(s, end + 1, isPal, dp));
            }
        }
        return dp[start] = minCuts;
    }
}
```

| | |
|---|---|
| **Time** | O(n^2) |
| **Space** | O(n^2) |

### Optimized (Tabulation / Bottom-Up)
Compute palindrome table and then `cuts[i]` = min cuts for substring `s[0..i]`.

```java
class Solution {
    public int minCut(String s) {
        int n = s.length();
        boolean[][] isPal = new boolean[n][n];
        int[] cuts = new int[n];
        for (int i = 0; i < n; i++) {
            int minCut = i;
            for (int j = 0; j <= i; j++) {
                if (s.charAt(j) == s.charAt(i) && (i - j < 2 || isPal[j + 1][i - 1])) {
                    isPal[j][i] = true;
                    minCut = (j == 0) ? 0 : Math.min(minCut, cuts[j - 1] + 1);
                }
            }
            cuts[i] = minCut;
        }
        return cuts[n - 1];
    }
}
```

| | |
|---|---|
| **Time** | O(n^2) |
| **Space** | O(n^2) |

### Space Optimized
Can use expand around center to check palindrome on the fly in some cases, but O(n^2) palindrome table is standard.

| | |
|---|---|
| **Time** | O(n^2) |
| **Space** | O(n^2) |
