class Solution {
    int rodCutting(int[] price, int[] length, int n) {
        int[] dp = new int[n + 1];
        for (int i = 0; i < n; i++) {
            for (int len = length[i]; len <= n; len++) {
                dp[len] = Math.max(dp[len], dp[len - length[i]] + price[i]);
            }
        }
        return dp[n];
    }
}
