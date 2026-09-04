class Solution:
    def longestIncreasingSubsequence(self, n: int, nums: list[int]) -> list[int]:
        dp: list[int] = [1] * n
        parent: list[int] = [-1] * n
        max_len: int = 1
        max_idx: int = 0
        for i in range(1, n):
            for j in range(i):
                if nums[j] < nums[i] and dp[j] + 1 > dp[i]:
                    dp[i] = dp[j] + 1
                    parent[i] = j
            if dp[i] > max_len:
                max_len = dp[i]
                max_idx = i
        result: list[int] = []
        idx: int = max_idx
        while idx != -1:
            result.append(nums[idx])
            idx = parent[idx]
        result.reverse()
        return result
