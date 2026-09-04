class Solution:
    def countSquares(self, matrix: list[list[int]]) -> int:
        rows: int = len(matrix)
        cols: int = len(matrix[0])
        dp: list[int] = [0] * cols
        total_squares: int = 0
        prev: int = 0
        for i in range(rows):
            for j in range(cols):
                temp: int = dp[j]
                if matrix[i][j] == 1:
                    if i == 0 or j == 0:
                        dp[j] = 1
                    else:
                        dp[j] = 1 + min(dp[j], dp[j - 1], prev)
                    total_squares += dp[j]
                else:
                    dp[j] = 0
                prev = temp
        return total_squares
