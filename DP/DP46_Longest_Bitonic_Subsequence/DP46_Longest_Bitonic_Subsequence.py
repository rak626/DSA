class Solution:
    def longestBitonicSequence(self, n: int, nums: list[int]) -> int:
        lis: list[int] = [1] * n
        lds: list[int] = [1] * n
        for i in range(n):
            for j in range(i):
                if nums[j] < nums[i]:
                    lis[i] = max(lis[i], lis[j] + 1)
        for i in range(n - 1, -1, -1):
            for j in range(n - 1, i, -1):
                if nums[j] < nums[i]:
                    lds[i] = max(lds[i], lds[j] + 1)
        max_len: int = 0
        for i in range(n):
            max_len = max(max_len, lis[i] + lds[i] - 1)
        return max_len
