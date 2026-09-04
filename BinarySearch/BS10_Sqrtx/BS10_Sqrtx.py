class Solution:
    def mySqrt(self, x: int) -> int:
        if x == 0:
            return 0
        l, h = 1, x
        while l <= h:
            mid = (l + h) // 2
            sq = mid * mid
            if sq == x:
                return mid
            elif sq < x:
                l = mid + 1
            else:
                h = mid - 1
        return h
