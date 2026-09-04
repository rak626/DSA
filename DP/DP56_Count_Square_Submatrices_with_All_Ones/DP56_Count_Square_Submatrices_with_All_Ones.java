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
