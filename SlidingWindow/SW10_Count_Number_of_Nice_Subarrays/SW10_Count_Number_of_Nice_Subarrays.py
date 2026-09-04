class Solution:
    def numberOfSubarrays(self, nums: list[int], k: int) -> int:
        return self.atMost(nums, k) - self.atMost(nums, k - 1)

    def atMost(self, nums: list[int], k: int) -> int:
        if k < 0:
            return 0
        left = 0
        oddCount = 0
        count = 0

        for right in range(len(nums)):
            if nums[right] % 2 == 1:
                oddCount += 1
            while oddCount > k:
                if nums[left] % 2 == 1:
                    oddCount -= 1
                left += 1
            count += right - left + 1

        return count
