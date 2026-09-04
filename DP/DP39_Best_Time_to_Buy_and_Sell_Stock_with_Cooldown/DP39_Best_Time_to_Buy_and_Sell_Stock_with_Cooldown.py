class Solution:
    def maxProfit(self, prices: list[int]) -> int:
        n: int = len(prices)
        if n <= 1:
            return 0
        rest: int = 0
        hold: int = -prices[0]
        sold: int = 0
        for i in range(1, n):
            prev_sold: int = sold
            sold = hold + prices[i]
            hold = max(hold, rest - prices[i])
            rest = max(rest, prev_sold)
        return max(rest, sold)
