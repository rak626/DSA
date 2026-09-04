class Solution:
    def median(self, matrix: list[list[int]]) -> int:
        m, n = len(matrix), len(matrix[0])
        l = min(row[0] for row in matrix)
        h = max(row[-1] for row in matrix)
        desired = (m * n) // 2

        while l < h:
            mid = (l + h) // 2
            count = 0
            for row in matrix:
                count += self.upper_bound(row, mid)
            if count <= desired:
                l = mid + 1
            else:
                h = mid
        return l

    def upper_bound(self, row: list[int], target: int) -> int:
        lo, hi = 0, len(row)
        while lo < hi:
            mid = (lo + hi) // 2
            if row[mid] <= target:
                lo = mid + 1
            else:
                hi = mid
        return lo
