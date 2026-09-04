class Solution:
    def findNumberOfLIS(self, nums: list[int]) -> int:
        n: int = len(nums)
        if n == 0:
            return 0
        dp: list[int] = [1] * n
        count: list[int] = [1] * n
        max_len: int = 1
        for i in range(n):
            for j in range(i):
                if nums[j] < nums[i]:
                    if dp[j] + 1 > dp[i]:
                        dp[i] = dp[j] + 1
                        count[i] = count[j]
                    elif dp[j] + 1 == dp[i]:
                        count[i] += count[j]
            max_len = max(max_len, dp[i])
        total_count: int = 0
        for i in range(n):
            if dp[i] == max_len:
                total_count += count[i]
        return total_count
