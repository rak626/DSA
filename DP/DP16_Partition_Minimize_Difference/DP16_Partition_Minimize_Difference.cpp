class Solution {
 public:
  int minimumDifference(vector<int>& nums) {
    int total = 0;
    for (int num : nums) total += num;
    int target = total / 2;
    vector<bool> dp(target + 1, false);
    dp[0] = true;
    int best = 0;
    for (int num : nums) {
      for (int s = target; s >= num; s--) {
        if (dp[s - num]) {
          dp[s] = true;
          best = max(best, s);
        }
      }
    }
    return total - 2 * best;
  }
};
