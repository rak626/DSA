class Solution:
    def minTime(self, arr: list[int], k: int) -> int:
        l, h = max(arr), sum(arr)
        ans = l
        while l <= h:
            mid = (l + h) // 2
            if self.is_possible(mid, arr, k):
                ans = mid
                h = mid - 1
            else:
                l = mid + 1
        return ans

    def is_possible(self, p_sum: int, arr: list[int], k: int) -> bool:
        cur_sum, cnt = 0, 1
        for a in arr:
            if cur_sum + a > p_sum:
                cnt += 1
                cur_sum = a
            else:
                cur_sum += a
        return cnt <= k
