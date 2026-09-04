class Solution:
    def maximalRectangle(self, matrix: list[list[str]]) -> int:
        if not matrix:
            return 0
        rows: int = len(matrix)
        cols: int = len(matrix[0])
        height: list[int] = [0] * cols
        left: list[int] = [0] * cols
        right: list[int] = [cols] * cols
        max_area: int = 0
        for i in range(rows):
            cur_left: int = 0
            cur_right: int = cols
            for j in range(cols):
                if matrix[i][j] == '1':
                    height[j] += 1
                    left[j] = max(left[j], cur_left)
                else:
                    height[j] = 0
                    left[j] = 0
                    cur_left = j + 1
            for j in range(cols - 1, -1, -1):
                if matrix[i][j] == '1':
                    right[j] = min(right[j], cur_right)
                else:
                    right[j] = cols
                    cur_right = j
            for j in range(cols):
                max_area = max(max_area, (right[j] - left[j]) * height[j])
        return max_area
