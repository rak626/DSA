# Count Square Submatrices with All Ones

**Link:** [LeetCode - Count Square Submatrices with All Ones](https://leetcode.com/problems/count-square-submatrices-with-all-ones/)

## Pattern
2D DP (Bottom-Right Corner DP)

## Approaches

### Brute Force (Recursion)
For each cell as bottom-right corner, try all square sizes and check if all cells are 1.

| | |
|---|---|
| **Time** | O(n^4) |
| **Space** | O(1) |

### Better (Memoization / Top-Down)
State: `(row, col)` representing the largest square ending at that cell.

| | |
|---|---|
| **Time** | O(rows * cols) |
| **Space** | O(rows * cols) |

### Optimized (Tabulation / Bottom-Up)
`dp[i][j]` = size of the largest square with bottom-right corner at `(i, j)`. Each square of size `k` counts as one. Total = sum of all `dp[i][j]`.

```java
class Solution {
    public int countSquares(int[][] matrix) {
        int rows = matrix.length, cols = matrix[0].length;
        int[][] dp = new int[rows][cols];
        int totalSquares = 0;
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (matrix[i][j] == 1) {
                    if (i == 0 || j == 0) {
                        dp[i][j] = 1;
                    } else {
                        dp[i][j] = 1 + Math.min(dp[i - 1][j],
                                    Math.min(dp[i][j - 1], dp[i - 1][j - 1]));
                    }
                    totalSquares += dp[i][j];
                }
            }
        }
        return totalSquares;
    }
}
```

| | |
|---|---|
| **Time** | O(rows * cols) |
| **Space** | O(rows * cols) |

### Space Optimized
Use only one row of DP (rolling array) since transition only uses the previous row and current row.

```java
class Solution {
    public int countSquares(int[][] matrix) {
        int rows = matrix.length, cols = matrix[0].length;
        int[] dp = new int[cols];
        int totalSquares = 0;
        int prev = 0;
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                int temp = dp[j];
                if (matrix[i][j] == 1) {
                    if (i == 0 || j == 0) {
                        dp[j] = 1;
                    } else {
                        dp[j] = 1 + Math.min(dp[j], Math.min(dp[j - 1], prev));
                    }
                    totalSquares += dp[j];
                } else {
                    dp[j] = 0;
                }
                prev = temp;
            }
        }
        return totalSquares;
    }
}
```

| | |
|---|---|
| **Time** | O(rows * cols) |
| **Space** | O(cols) |
