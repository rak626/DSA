class Solution:
    def nthRoot(self, n: int, m: int) -> int:
        def power(base: int, exp: int) -> int:
            result = 1
            for _ in range(exp):
                result *= base
            return result

        l, h = 1, m
        while l <= h:
            mid = (l + h) // 2
            pw = power(mid, n)
            if pw == m:
                return mid
            elif pw < m:
                l = mid + 1
            else:
                h = mid - 1
        return -1
