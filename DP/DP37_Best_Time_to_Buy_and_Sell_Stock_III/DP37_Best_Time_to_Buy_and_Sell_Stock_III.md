# Best Time to Buy and Sell Stock III

**Link:** [LeetCode - Best Time to Buy and Sell Stock III](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-iii/)

## Pattern
State Machine DP / Multi-Transaction DP with at most 2 transactions

## Approaches

### Brute Force (Recursion)
Try all possible transaction sequences with at most 2 buy-sell pairs.

| | |
|---|---|
| **Time** | O(2^n) |
| **Space** | O(n) recursion stack |

### Better (Memoization / Top-Down)
State: `(index, transactionsCompleted, holding)`. transactionsCompleted can be 0, 1, or 2.

```java
class Solution {
    public int maxProfit(int[] prices) {
        int n = prices.length;
        Integer[][][] dp = new Integer[n][3][2];
        return helper(prices, 0, 0, 0, dp);
    }

    private int helper(int[] prices, int idx, int txn, int holding, Integer[][][] dp) {
        if (idx == prices.length || txn == 2) return 0;
        if (dp[idx][txn][holding] != null) return dp[idx][txn][holding];
        int skip = helper(prices, idx + 1, txn, holding, dp);
        int action = 0;
        if (holding == 0) {
            action = -prices[idx] + helper(prices, idx + 1, txn, 1, dp);
        } else {
            action = prices[idx] + helper(prices, idx + 1, txn + 1, 0, dp);
        }
        return dp[idx][txn][holding] = Math.max(skip, action);
    }
}
```

| | |
|---|---|
| **Time** | O(n * 2 * 2) = O(n) |
| **Space** | O(n * 2 * 2) = O(n) |

### Optimized (Tabulation / Bottom-Up)
Track 4 states: buy1, sell1, buy2, sell2. Each transaction updates states in order.

```java
class Solution {
    public int maxProfit(int[] prices) {
        int buy1 = Integer.MIN_VALUE, sell1 = 0;
        int buy2 = Integer.MIN_VALUE, sell2 = 0;
        for (int price : prices) {
            buy1 = Math.max(buy1, -price);
            sell1 = Math.max(sell1, buy1 + price);
            buy2 = Math.max(buy2, sell1 - price);
            sell2 = Math.max(sell2, buy2 + price);
        }
        return sell2;
    }
}
```

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(1) |

### Space Optimized
Already O(1) space with the 4-variable approach above.

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(1) |
