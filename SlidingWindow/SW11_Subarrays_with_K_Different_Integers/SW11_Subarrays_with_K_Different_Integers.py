class Solution:
    def subarraysWithKDistinct(self, nums: list[int], k: int) -> int:
        return self.atMost(nums, k) - self.atMost(nums, k - 1)

    def atMost(self, nums: list[int], k: int) -> int:
        count = {}
        left = 0
        result = 0

        for right in range(len(nums)):
            count[nums[right]] = count.get(nums[right], 0) + 1
            while len(count) > k:
                leftNum = nums[left]
                count[leftNum] -= 1
                if count[leftNum] == 0:
                    del count[leftNum]
                left += 1
            result += right - left + 1

        return result
