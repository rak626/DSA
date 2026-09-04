class Solution {
 public:
  int countSubsets(vector<int>& arr, int k) {
    int mod = 1000000007;
    int n = arr.size();
    vector<int> dp(k + 1, 0);
    dp[0] = 1;
    for (int i = 0; i < n; i++) {
      for (int s = k; s >= arr[i]; s--) {
        dp[s] = (dp[s] + dp[s - arr[i]]) % mod;
      }
    }
    return dp[k];
  }
};
