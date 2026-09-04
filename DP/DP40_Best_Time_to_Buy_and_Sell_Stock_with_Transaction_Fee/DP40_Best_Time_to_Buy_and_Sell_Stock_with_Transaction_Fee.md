# Best Time to Buy and Sell Stock with Transaction Fee

**Link:** [LeetCode - Best Time to Buy and Sell Stock with Transaction Fee](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-with-transaction-fee/)

## Pattern
State Machine DP (2 states: hold, cash)

## Approaches

### Brute Force (Recursion)
At each day, rest, buy, or sell (paying fee on sell).

| | |
|---|---|
| **Time** | O(2^n) |
| **Space** | O(n) recursion stack |

### Better (Memoization / Top-Down)
State: `(index, holding)`. Fee is deducted when selling.

```java
class Solution {
    public int maxProfit(int[] prices, int fee) {
        int n = prices.length;
        Integer[][] dp = new Integer[n][2];
        return helper(prices, 0, 0, fee, dp);
    }

    private int helper(int[] prices, int idx, int holding, int fee, Integer[][] dp) {
        if (idx == prices.length) return 0;
        if (dp[idx][holding] != null) return dp[idx][holding];
        int skip = helper(prices, idx + 1, holding, fee, dp);
        int action = 0;
        if (holding == 0) {
            action = -prices[idx] + helper(prices, idx + 1, 1, fee, dp);
        } else {
            action = prices[idx] - fee + helper(prices, idx + 1, 0, fee, dp);
        }
        return dp[idx][holding] = Math.max(skip, action);
    }
}
```

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(n) |

### Optimized (Tabulation / Bottom-Up)
Track `cash` (not holding) and `hold` (holding stock).

```java
class Solution {
    public int maxProfit(int[] prices, int fee) {
        int cash = 0, hold = -prices[0];
        for (int i = 1; i < prices.length; i++) {
            cash = Math.max(cash, hold + prices[i] - fee);
            hold = Math.max(hold, cash - prices[i]);
        }
        return cash;
    }
}
```

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(1) |

### Space Optimized
Same as optimized — O(1) space.

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(1) |
