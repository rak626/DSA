class Solution {
    int knapSack(int N, int W, int[] val, int[] wt) {
        int[] dp = new int[W + 1];
        for (int i = 0; i < N; i++) {
            for (int w = wt[i]; w <= W; w++) {
                dp[w] = Math.max(dp[w], dp[w - wt[i]] + val[i]);
            }
        }
        return dp[W];
    }
}
