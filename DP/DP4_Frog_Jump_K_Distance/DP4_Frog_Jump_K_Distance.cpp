class Solution {
 public:
  int minEnergy(vector<int>& height, int k) {
    int n = height.size();
    vector<int> dp(n, 0);
    dp[0] = 0;
    for (int i = 1; i < n; i++) {
      int minCost = INT_MAX;
      for (int j = 1; j <= k && i - j >= 0; j++) {
        minCost = min(minCost, dp[i - j] + abs(height[i] - height[i - j]));
      }
      dp[i] = minCost;
    }
    return dp[n - 1];
  }
};
