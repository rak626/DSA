# Best Time to Buy and Sell Stock II

**Link:** [LeetCode - Best Time to Buy and Sell Stock II](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-ii/)

## Pattern
Greedy / State Machine DP

## Approaches

### Brute Force (Recursion)
Try all combinations of buy/sell days. At each day, either skip, buy (if not holding), or sell (if holding).

```java
class Solution {
    public int maxProfit(int[] prices) {
        return helper(prices, 0, 0);
    }

    private int helper(int[] prices, int idx, int holding) {
        if (idx == prices.length) return 0;
        int skip = helper(prices, idx + 1, holding);
        int action = 0;
        if (holding == 0) {
            action = -prices[idx] + helper(prices, idx + 1, 1);
        } else {
            action = prices[idx] + helper(prices, idx + 1, 0);
        }
        return Math.max(skip, action);
    }
}
```

| | |
|---|---|
| **Time** | O(2^n) |
| **Space** | O(n) recursion stack |

### Better (Memoization / Top-Down)
DP with states `(index, holding)`. Two states at each index.

```java
class Solution {
    public int maxProfit(int[] prices) {
        int n = prices.length;
        Integer[][] dp = new Integer[n][2];
        return helper(prices, 0, 0, dp);
    }

    private int helper(int[] prices, int idx, int holding, Integer[][] dp) {
        if (idx == prices.length) return 0;
        if (dp[idx][holding] != null) return dp[idx][holding];
        int skip = helper(prices, idx + 1, holding, dp);
        int action = 0;
        if (holding == 0) {
            action = -prices[idx] + helper(prices, idx + 1, 1, dp);
        } else {
            action = prices[idx] + helper(prices, idx + 1, 0, dp);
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
Greedily capture every upward price movement. Buy at valley, sell at peak.

```java
class Solution {
    public int maxProfit(int[] prices) {
        int maxProfit = 0;
        for (int i = 1; i < prices.length; i++) {
            if (prices[i] > prices[i - 1]) {
                maxProfit += prices[i] - prices[i - 1];
            }
        }
        return maxProfit;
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
