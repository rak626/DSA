class Solution:
    def maxProfit(self, prices: list[int], fee: int) -> int:
        cash: int = 0
        hold: int = -prices[0]
        for i in range(1, len(prices)):
            cash = max(cash, hold + prices[i] - fee)
            hold = max(hold, cash - prices[i])
        return cash
