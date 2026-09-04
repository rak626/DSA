class Solution:
    def shipWithinDays(self, weights: list[int], days: int) -> int:
        def can_ship(capacity: int) -> bool:
            day_count, cur_sum = 1, 0
            for w in weights:
                if cur_sum + w > capacity:
                    day_count += 1
                    cur_sum = w
                else:
                    cur_sum += w
            return day_count <= days

        l, h = max(weights), sum(weights)
        ans = h
        while l <= h:
            mid = (l + h) // 2
            if can_ship(mid):
                ans = mid
                h = mid - 1
            else:
                l = mid + 1
        return ans
