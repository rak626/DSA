class Solution:
    def findMin(self, nums: list[int]) -> int:
        l, h = 0, len(nums) - 1
        while l < h:
            mid = (l + h) // 2
            if nums[mid] > nums[h]:
                l = mid + 1
            else:
                h = mid
        return nums[l]
