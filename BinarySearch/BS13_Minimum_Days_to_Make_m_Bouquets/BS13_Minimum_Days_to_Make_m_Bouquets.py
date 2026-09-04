class Solution:
    def minDays(self, bloomDay: list[int], m: int, k: int) -> int:
        n = len(bloomDay)
        if m * k > n:
            return -1

        def can_make(day: int) -> bool:
            bouquets, flowers = 0, 0
            for d in bloomDay:
                if d <= day:
                    flowers += 1
                    if flowers == k:
                        bouquets += 1
                        flowers = 0
                else:
                    flowers = 0
            return bouquets >= m

        l, h = 0, max(bloomDay)
        ans = h
        while l <= h:
            mid = (l + h) // 2
            if can_make(mid):
                ans = mid
                h = mid - 1
            else:
                l = mid + 1
        return ans
