class Solution {
    int minEnergy(int[] height, int k) {
        int n = height.length;
        int[] dp = new int[n];
        dp[0] = 0;
        for (int i = 1; i < n; i++) {
            int minCost = Integer.MAX_VALUE;
            for (int j = 1; j <= k && i - j >= 0; j++) {
                minCost = Math.min(minCost, dp[i - j] + Math.abs(height[i] - height[i - j]));
            }
            dp[i] = minCost;
        }
        return dp[n - 1];
    }
}
