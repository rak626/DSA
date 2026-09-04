class Solution:
    def numSubarraysWithSum(self, nums: list[int], goal: int) -> int:
        return self.atMost(nums, goal) - self.atMost(nums, goal - 1)

    def atMost(self, nums: list[int], goal: int) -> int:
        if goal < 0:
            return 0
        left = 0
        sumCount = 0
        count = 0

        for right in range(len(nums)):
            sumCount += nums[right]
            while sumCount > goal:
                sumCount -= nums[left]
                left += 1
            count += right - left + 1

        return count
