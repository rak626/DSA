class Solution:
    def minmaxGasDist(self, stations: list[int], k: int) -> float:
        def can_place(dist: float) -> bool:
            count = 0
            for i in range(1, len(stations)):
                count += int((stations[i] - stations[i - 1]) / dist)
            return count <= k

        l, h = 0.0, max(stations[i] - stations[i - 1] for i in range(1, len(stations)))
        eps = 1e-6
        while h - l > eps:
            mid = (l + h) / 2.0
            if can_place(mid):
                h = mid
            else:
                l = mid
        return l
