# Best Time to Buy and Sell Stock with Cooldown

**Link:** [LeetCode - Best Time to Buy and Sell Stock with Cooldown](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-with-cooldown/)

## Pattern
State Machine DP (3 states: rest, hold, sold)

## Approaches

### Brute Force (Recursion)
At each day, choose to rest, buy (if resting), or sell (if holding). After sell, must cooldown one day.

| | |
|---|---|
| **Time** | O(2^n) |
| **Space** | O(n) recursion stack |

### Better (Memoization / Top-Down)
State: `(index, state)` where state ∈ {rest, hold, sold}.

```java
class Solution {
    public int maxProfit(int[] prices) {
        int n = prices.length;
        Integer[][] dp = new Integer[n][3];
        return helper(prices, 0, 0, dp);
    }

    private int helper(int[] prices, int idx, int state, Integer[][] dp) {
        if (idx >= prices.length) return 0;
        if (dp[idx][state] != null) return dp[idx][state];
        if (state == 0) { // rest
            int rest = helper(prices, idx + 1, 0, dp);
            int buy = helper(prices, idx + 1, 1, dp) - prices[idx];
            return dp[idx][state] = Math.max(rest, buy);
        } else if (state == 1) { // hold
            int hold = helper(prices, idx + 1, 1, dp);
            int sell = helper(prices, idx + 2, 0, dp) + prices[idx]; // cooldown after sell
            return dp[idx][state] = Math.max(hold, sell);
        }
        return 0;
    }
}
```

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(n) |

### Optimized (Tabulation / Bottom-Up)
Three variables: `rest`, `hold`, `sold`. Update in order each day.

```java
class Solution {
    public int maxProfit(int[] prices) {
        int n = prices.length;
        if (n <= 1) return 0;
        int rest = 0, hold = -prices[0], sold = 0;
        for (int i = 1; i < n; i++) {
            int prevSold = sold;
            sold = hold + prices[i];
            hold = Math.max(hold, rest - prices[i]);
            rest = Math.max(rest, prevSold);
        }
        return Math.max(rest, sold);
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
