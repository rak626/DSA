class Solution {
    public int minimumDifference(int[] nums) {
        int n = nums.length / 2;
        int total = 0;
        for (int num : nums) total += num;
        int target = total / 2;
        boolean[] dp = new boolean[target + 1];
        dp[0] = true;
        int best = 0;
        for (int num : nums) {
            for (int s = target; s >= num; s--) {
                if (dp[s - num]) {
                    dp[s] = true;
                    best = Math.max(best, s);
                }
            }
        }
        return total - 2 * best;
    }
}
