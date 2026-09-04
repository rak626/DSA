# Matrix Chain Multiplication

**Link:** [GFG - Matrix Chain Multiplication](https://www.geeksforgeeks.org/problems/matrix-chain-multiplication/1)

## Pattern
Interval DP / Matrix Chain Multiplication

## Approaches

### Brute Force (Recursion)
Try all possible partitions. For each split point `k`, compute cost of multiplying matrices `[i..k]` and `[k+1..j]`.

```java
class Solution {
    public int matrixMultiplication(int n, int[] arr) {
        return helper(arr, 1, n - 1);
    }

    private int helper(int[] arr, int i, int j) {
        if (i >= j) return 0;
        int minCost = Integer.MAX_VALUE;
        for (int k = i; k < j; k++) {
            int cost = helper(arr, i, k) + helper(arr, k + 1, j)
                     + arr[i - 1] * arr[k] * arr[j];
            minCost = Math.min(minCost, cost);
        }
        return minCost;
    }
}
```

| | |
|---|---|
| **Time** | O(2^n) |
| **Space** | O(n) recursion stack |

### Better (Memoization / Top-Down)
State: `(i, j)` representing the subchain from matrix `i` to matrix `j`.

```java
class Solution {
    public int matrixMultiplication(int n, int[] arr) {
        Integer[][] dp = new Integer[n][n];
        return helper(arr, 1, n - 1, dp);
    }

    private int helper(int[] arr, int i, int j, Integer[][] dp) {
        if (i >= j) return 0;
        if (dp[i][j] != null) return dp[i][j];
        int minCost = Integer.MAX_VALUE;
        for (int k = i; k < j; k++) {
            int cost = helper(arr, i, k, dp) + helper(arr, k + 1, j, dp)
                     + arr[i - 1] * arr[k] * arr[j];
            minCost = Math.min(minCost, cost);
        }
        return dp[i][j] = minCost;
    }
}
```

| | |
|---|---|
| **Time** | O(n^3) |
| **Space** | O(n^2) |

### Optimized (Tabulation / Bottom-Up)
Fill the DP table for increasing chain lengths. For each length `len`, compute min cost for all subchains.

```java
class Solution {
    public int matrixMultiplication(int n, int[] arr) {
        int[][] dp = new int[n][n];
        for (int len = 2; len < n; len++) {
            for (int i = 1; i < n - len + 1; i++) {
                int j = i + len - 1;
                dp[i][j] = Integer.MAX_VALUE;
                for (int k = i; k < j; k++) {
                    int cost = dp[i][k] + dp[k + 1][j] + arr[i - 1] * arr[k] * arr[j];
                    dp[i][j] = Math.min(dp[i][j], cost);
                }
            }
        }
        return dp[1][n - 1];
    }
}
```

| | |
|---|---|
| **Time** | O(n^3) |
| **Space** | O(n^2) |

### Space Optimized
Cannot easily optimize below O(n^2) for MCM.

| | |
|---|---|
| **Time** | O(n^3) |
| **Space** | O(n^2) |
