class Solution {
public:
    int countSquares(vector<vector<int>>& matrix) {
        int rows = matrix.size(), cols = matrix[0].size();
        vector<int> dp(cols, 0);
        int totalSquares = 0;
        int prev = 0;
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                int temp = dp[j];
                if (matrix[i][j] == 1) {
                    if (i == 0 || j == 0) {
                        dp[j] = 1;
                    } else {
                        dp[j] = 1 + min(dp[j], min(dp[j - 1], prev));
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
};
