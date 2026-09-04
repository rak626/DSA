class Solution:
    def findPeakGrid(self, mat: list[list[int]]) -> list[int]:
        m, n = len(mat), len(mat[0])
        l, h = 0, m - 1
        while l <= h:
            mid = (l + h) // 2
            max_col = max(range(n), key=lambda j: mat[mid][j])
            go_up = mid > 0 and mat[mid][max_col] < mat[mid - 1][max_col]
            go_down = mid < m - 1 and mat[mid][max_col] < mat[mid + 1][max_col]
            if not go_up and not go_down:
                return [mid, max_col]
            elif go_up:
                h = mid - 1
            else:
                l = mid + 1
        return [-1, -1]
