class Solution:
    def minEatingSpeed(self, piles: list[int], h: int) -> int:
        def can_eat(speed: int) -> bool:
            hours = 0
            for p in piles:
                hours += (p + speed - 1) // speed
            return hours <= h

        l, hi = 1, max(piles)
        ans = hi
        while l <= hi:
            mid = (l + hi) // 2
            if can_eat(mid):
                ans = mid
                hi = mid - 1
            else:
                l = mid + 1
        return ans
