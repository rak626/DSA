class Solution:
    def findMaxLength(self, nums: list[int]) -> int:
        prefixSum, maxlen = 0, 0
        seen = {0: -1}  # {prefSum, index}
        for j, num in enumerate(nums):
            prefixSum += 1 if num == 1 else -1
            if prefixSum in seen:
                maxlen = max(maxlen, j - seen.get(prefixSum))
            else:
                seen[prefixSum] = j

        return maxlen
