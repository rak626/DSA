class Solution {
 public:
  int maximumPoints(vector<vector<int>>& points, int n) {
    vector<vector<int>> dp(n, vector<int>(3, 0));
    dp[0][0] = points[0][0];
    dp[0][1] = points[0][1];
    dp[0][2] = points[0][2];
    for (int day = 1; day < n; day++) {
      for (int act = 0; act < 3; act++) {
        int best = 0;
        for (int prev = 0; prev < 3; prev++) {
          if (prev != act) {
            best = max(best, dp[day - 1][prev] + points[day][act]);
          }
        }
        dp[day][act] = best;
      }
    }
    return max(dp[n - 1][0], max(dp[n - 1][1], dp[n - 1][2]));
  }
};
