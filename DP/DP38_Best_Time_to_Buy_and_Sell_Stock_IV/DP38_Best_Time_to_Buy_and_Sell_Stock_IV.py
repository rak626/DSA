class Solution:
    def maxProfit(self, k: int, prices: list[int]) -> int:
        n: int = len(prices)
        if n == 0 or k == 0:
            return 0
        if k >= n // 2:
            max_profit: int = 0
            for i in range(1, n):
                if prices[i] > prices[i - 1]:
                    max_profit += prices[i] - prices[i - 1]
            return max_profit
        buy: list[int] = [float('-inf')] * (k + 1)
        sell: list[int] = [0] * (k + 1)
        for price in prices:
            for t in range(1, k + 1):
                buy[t] = max(buy[t], sell[t - 1] - price)
                sell[t] = max(sell[t], buy[t] + price)
        return sell[k]
