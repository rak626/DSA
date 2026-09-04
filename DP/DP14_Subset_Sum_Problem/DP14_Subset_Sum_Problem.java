class Solution {
    Boolean isSubsetSum(int[] arr, int sum) {
        int n = arr.length;
        boolean[] dp = new boolean[sum + 1];
        dp[0] = true;
        for (int i = 0; i < n; i++) {
            for (int s = sum; s >= arr[i]; s--) {
                if (dp[s - arr[i]]) {
                    dp[s] = true;
                }
            }
        }
        return dp[sum];
    }
}
