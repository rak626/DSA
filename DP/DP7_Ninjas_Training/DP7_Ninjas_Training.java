class Solution {
    int maximumPoints(int[][] points, int n) {
        int[][] dp = new int[n][3];
        dp[0][0] = points[0][0];
        dp[0][1] = points[0][1];
        dp[0][2] = points[0][2];
        for (int day = 1; day < n; day++) {
            for (int act = 0; act < 3; act++) {
                int best = 0;
                for (int prev = 0; prev < 3; prev++) {
                    if (prev != act) {
                        best = Math.max(best, dp[day - 1][prev] + points[day][act]);
                    }
                }
                dp[day][act] = best;
            }
        }
        return Math.max(dp[n - 1][0], Math.max(dp[n - 1][1], dp[n - 1][2]));
    }
}
