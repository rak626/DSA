from typing import List

class Solution:
    def rob(self, nums: List[int]) -> int:
        n = len(nums)
        if n == 1:
            return nums[0]
        rob_first = self._rob_range(nums, 0, n - 2)
        rob_last = self._rob_range(nums, 1, n - 1)
        return max(rob_first, rob_last)

    def _rob_range(self, nums: List[int], start: int, end: int) -> int:
        prev2, prev1 = 0, 0
        for i in range(start, end + 1):
            curr = max(prev1, prev2 + nums[i])
            prev2 = prev1
            prev1 = curr
        return prev1
