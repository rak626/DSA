class Solution:
    def findPages(self, n: int, arr: list[int]) -> int:
        def can_allocate(max_pages: int) -> bool:
            count, cur_sum = 1, 0
            for a in arr:
                if cur_sum + a > max_pages:
                    count += 1
                    cur_sum = a
                else:
                    cur_sum += a
            return count <= n

        l, h = max(arr), sum(arr)
        ans = h
        while l <= h:
            mid = (l + h) // 2
            if can_allocate(mid):
                ans = mid
                h = mid - 1
            else:
                l = mid + 1
        return ans
