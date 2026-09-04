# Best Time to Buy and Sell Stock

**Link:** [LeetCode - Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/)

## Pattern
Greedy / Single Pass Tracking Min Price

## Approaches

### Brute Force (Recursion)
Try every pair (buy, sell) where buy < sell and compute profit. Return the maximum.

```java
// Recursion: try all pairs
class Solution {
    public int maxProfit(int[] prices) {
        return helper(prices, 0, 0, false);
    }

    private int helper(int[] prices, int idx, int held, boolean bought) {
        if (idx == prices.length) return 0;
        int skip = helper(prices, idx + 1, held, bought);
        if (!bought) {
            int buy = -prices[idx] + helper(prices, idx + 1, idx, true);
            return Math.max(skip, buy);
        } else {
            int sell = prices[idx] + helper(prices, idx + 1, 0, false);
            return Math.max(skip, sell);
        }
    }
}
```

| | |
|---|---|
| **Time** | O(n^2) |
| **Space** | O(n) recursion stack |

### Better (Memoization / Top-Down)
Use DP with state `(index, holding_stock)`. Since we can hold at most one stock, the state is small.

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
Track the minimum price seen so far. At each day, compute `max profit = price - minPrice` and update.

```java
class Solution {
    public int maxProfit(int[] prices) {
        int minPrice = Integer.MAX_VALUE;
        int maxProfit = 0;
        for (int price : prices) {
            minPrice = Math.min(minPrice, price);
            maxProfit = Math.max(maxProfit, price - minPrice);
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
Same as optimized — O(1) space is already optimal.

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(1) |
