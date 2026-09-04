class Solution {
 public:
  int countPartitions(vector<int>& arr, int d) {
    int mod = 1000000007;
    int total = 0;
    for (int num : arr) total += num;
    if ((total - d) < 0 || (total - d) % 2 != 0) return 0;
    int k = (total - d) / 2;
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
