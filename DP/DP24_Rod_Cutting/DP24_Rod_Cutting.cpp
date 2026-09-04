class Solution {
 public:
  int rodCutting(vector<int>& price, vector<int>& length, int n) {
    vector<int> dp(n + 1, 0);
    for (int i = 0; i < n; i++) {
      for (int len = length[i]; len <= n; len++) {
        dp[len] = max(dp[len], dp[len - length[i]] + price[i]);
      }
    }
    return dp[n];
  }
};
