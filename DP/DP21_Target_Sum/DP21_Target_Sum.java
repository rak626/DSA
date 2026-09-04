class Solution {
    public int findTargetSumWays(int[] nums, int target) {
        int total = 0;
        for (int num : nums) total += num;
        int sum = total + target;
        if (sum % 2 != 0 || sum < 0) return 0;
        int k = sum / 2;
        int[] dp = new int[k + 1];
        dp[0] = 1;
        for (int num : nums) {
            for (int s = k; s >= num; s--) {
                dp[s] += dp[s - num];
            }
        }
        return dp[k];
    }
}
