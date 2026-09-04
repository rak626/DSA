# Minimum Cost to Cut a Stick

**Link:** [LeetCode - Minimum Cost to Cut a Stick](https://leetcode.com/problems/minimum-cost-to-cut-a-stick/)

## Pattern
Interval DP (similar to MCM)

## Approaches

### Brute Force (Recursion)
Try all possible cut orders. For each subset of cuts, compute total cost.

| | |
|---|---|
| **Time** | O(n!) |
| **Space** | O(n) |

### Better (Memoization / Top-Down)
State: `(left, right)` representing the current stick boundaries. Try each cut between `left` and `right`.

```java
import java.util.*;

class Solution {
    public int minCost(int n, int[] cuts) {
        List<Integer> cutList = new ArrayList<>();
        for (int c : cuts) cutList.add(c);
        cutList.add(0);
        cutList.add(n);
        Collections.sort(cutList);
        int m = cutList.size();
        Integer[][] dp = new Integer[m][m];
        return helper(cutList, 0, m - 1, dp);
    }

    private int helper(List<Integer> cuts, int i, int j, Integer[][] dp) {
        if (j - i <= 1) return 0;
        if (dp[i][j] != null) return dp[i][j];
        int minCost = Integer.MAX_VALUE;
        for (int k = i + 1; k < j; k++) {
            int cost = helper(cuts, i, k, dp) + helper(cuts, k, j, dp)
                     + cuts.get(j) - cuts.get(i);
            minCost = Math.min(minCost, cost);
        }
        return dp[i][j] = minCost;
    }
}
```

| | |
|---|---|
| **Time** | O(m^3) where m = number of cuts + 2 |
| **Space** | O(m^2) |

### Optimized (Tabulation / Bottom-Up)
Sort cuts with boundaries. Fill DP for increasing intervals.

```java
import java.util.*;

class Solution {
    public int minCost(int n, int[] cuts) {
        List<Integer> cutList = new ArrayList<>();
        for (int c : cuts) cutList.add(c);
        cutList.add(0);
        cutList.add(n);
        Collections.sort(cutList);
        int m = cutList.size();
        int[][] dp = new int[m][m];
        for (int len = 2; len < m; len++) {
            for (int i = 0; i + len < m; i++) {
                int j = i + len;
                dp[i][j] = Integer.MAX_VALUE;
                for (int k = i + 1; k < j; k++) {
                    int cost = dp[i][k] + dp[k][j] + cutList.get(j) - cutList.get(i);
                    dp[i][j] = Math.min(dp[i][j], cost);
                }
            }
        }
        return dp[0][m - 1];
    }
}
```

| | |
|---|---|
| **Time** | O(m^3) |
| **Space** | O(m^2) |

### Space Optimized
Cannot easily optimize below O(m^2).

| | |
|---|---|
| **Time** | O(m^3) |
| **Space** | O(m^2) |
