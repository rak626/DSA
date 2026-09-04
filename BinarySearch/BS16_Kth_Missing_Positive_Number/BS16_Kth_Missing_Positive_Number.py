class Solution:
    def findKthPositive(self, arr: list[int], k: int) -> int:
        l, h = 0, len(arr) - 1
        while l <= h:
            mid = (l + h) // 2
            missing = arr[mid] - (mid + 1)
            if missing < k:
                l = mid + 1
            else:
                h = mid - 1
        return l + k
