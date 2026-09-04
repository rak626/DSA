class Solution:
    def maxScore(self, cardPoints: list[int], k: int) -> int:
        n = len(cardPoints)
        totalSum = sum(cardPoints)

        windowSize = n - k
        windowSum = 0
        minWindowSum = float("inf")
        left = 0

        for right in range(n):
            windowSum += cardPoints[right]
            if right - left + 1 == windowSize:
                minWindowSum = min(minWindowSum, windowSum)
                windowSum -= cardPoints[left]
                left += 1

        return totalSum - minWindowSum
