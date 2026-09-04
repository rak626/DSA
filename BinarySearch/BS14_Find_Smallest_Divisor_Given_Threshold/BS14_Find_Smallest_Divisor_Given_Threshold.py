class Solution:
    def smallestDivisor(self, nums: list[int], threshold: int) -> int:
        def compute_sum(div: int) -> int:
            return sum((n + div - 1) // div for n in nums)

        l, h = 1, max(nums)
        ans = h
        while l <= h:
            mid = (l + h) // 2
            if compute_sum(mid) <= threshold:
                ans = mid
                h = mid - 1
            else:
                l = mid + 1
        return ans
