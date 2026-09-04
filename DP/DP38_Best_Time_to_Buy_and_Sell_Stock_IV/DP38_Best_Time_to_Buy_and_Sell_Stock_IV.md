# Best Time to Buy and Sell Stock IV

**Link:** [LeetCode - Best Time to Buy and Sell Stock IV](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-iv/)

## Pattern
State Machine DP / Multi-Transaction DP with at most k transactions

## Approaches

### Brute Force (Recursion)
Try all combinations with at most k buy-sell pairs.

| | |
|---|---|
| **Time** | O(2^n) |
| **Space** | O(n) recursion stack |

### Better (Memoization / Top-Down)
State: `(index, txnCompleted, holding)`. txnCompleted ranges 0 to k.

```java
class Solution {
    public int maxProfit(int k, int[] prices) {
        int n = prices.length;
        Integer[][][] dp = new Integer[n][k + 1][2];
        return helper(prices, 0, 0, 0, k, dp);
    }

    private int helper(int[] prices, int idx, int txn, int holding, int k, Integer[][][] dp) {
        if (idx == prices.length || txn == k) return 0;
        if (dp[idx][txn][holding] != null) return dp[idx][txn][holding];
        int skip = helper(prices, idx + 1, txn, holding, k, dp);
        int action = 0;
        if (holding == 0) {
            action = -prices[idx] + helper(prices, idx + 1, txn, 1, k, dp);
        } else {
            action = prices[idx] + helper(prices, idx + 1, txn + 1, 0, k, dp);
        }
        return dp[idx][txn][holding] = Math.max(skip, action);
    }
}
```

| | |
|---|---|
| **Time** | O(n * k) |
| **Space** | O(n * k) |

### Optimized (Tabulation / Bottom-Up)
Maintain arrays `buy[k]` and `sell[k]`. For each price, update each transaction level.

```java
class Solution {
    public int maxProfit(int k, int[] prices) {
        int n = prices.length;
        if (n == 0 || k == 0) return 0;
        if (k >= n / 2) {
            int maxProfit = 0;
            for (int i = 1; i < n; i++) {
                if (prices[i] > prices[i - 1]) {
                    maxProfit += prices[i] - prices[i - 1];
                }
            }
            return maxProfit;
        }
        int[] buy = new int[k + 1];
        int[] sell = new int[k + 1];
        Arrays.fill(buy, Integer.MIN_VALUE);
        for (int price : prices) {
            for (int t = 1; t <= k; t++) {
                buy[t] = Math.max(buy[t], sell[t - 1] - price);
                sell[t] = Math.max(sell[t], buy[t] + price);
            }
        }
        return sell[k];
    }
}
```

| | |
|---|---|
| **Time** | O(n * k) |
| **Space** | O(k) |

### Space Optimized
Same as optimized — O(k) space with 1D arrays.

| | |
|---|---|
| **Time** | O(n * k) |
| **Space** | O(k) |
