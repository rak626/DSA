class Solution {
    int countSubsets(int[] arr, int k) {
        int mod = 1000000007;
        int n = arr.length;
        int[] dp = new int[k + 1];
        dp[0] = 1;
        for (int i = 0; i < n; i++) {
            for (int s = k; s >= arr[i]; s--) {
                dp[s] = (dp[s] + dp[s - arr[i]]) % mod;
            }
        }
        return dp[k];
    }
}
