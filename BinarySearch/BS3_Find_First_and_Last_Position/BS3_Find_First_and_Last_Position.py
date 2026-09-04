class Solution:
    def searchRange(self, nums: list[int], target: int) -> list[int]:
        def find_bound(is_first: bool) -> int:
            l, h = 0, len(nums) - 1
            ans = -1
            while l <= h:
                mid = (l + h) // 2
                if nums[mid] == target:
                    ans = mid
                    if is_first:
                        h = mid - 1
                    else:
                        l = mid + 1
                elif nums[mid] < target:
                    l = mid + 1
                else:
                    h = mid - 1
            return ans

        return [find_bound(True), find_bound(False)]
