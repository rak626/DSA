class Solution:
    def subarraySum(self, nums: list[int], k: int) -> int:
        prefixSum = 0
        cnt = 0
        freq = {0: 1}

        for num in nums:
            prefixSum += num
            cnt += freq.get(prefixSum - k, 0)
            freq[prefixSum] = freq.get(prefixSum, 0) + 1

        return cnt
