class Solution:
    def solve(self, n: int, k: int, stalls: list[int]) -> int:
        stalls.sort()
        l, h = 1, stalls[-1] - stalls[0]
        ans = 0
        while l <= h:
            mid = (l + h) // 2
            if self.can_place(stalls, mid, k):
                ans = mid
                l = mid + 1
            else:
                h = mid - 1
        return ans

    def can_place(self, stalls: list[int], dist: int, cows: int) -> bool:
        count, last_pos = 1, stalls[0]
        for i in range(1, len(stalls)):
            if stalls[i] - last_pos >= dist:
                count += 1
                last_pos = stalls[i]
        return count >= cows
