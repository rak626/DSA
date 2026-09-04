class Solution {
public:
    vector<int> longestIncreasingSubsequence(int n, vector<int>& nums) {
        vector<int> dp(n, 1);
        vector<int> parent(n, -1);
        int maxLen = 1, maxIdx = 0;
        for (int i = 1; i < n; i++) {
            for (int j = 0; j < i; j++) {
                if (nums[j] < nums[i] && dp[j] + 1 > dp[i]) {
                    dp[i] = dp[j] + 1;
                    parent[i] = j;
                }
            }
            if (dp[i] > maxLen) {
                maxLen = dp[i];
                maxIdx = i;
            }
        }
        vector<int> result;
        int idx = maxIdx;
        while (idx != -1) {
            result.push_back(nums[idx]);
            idx = parent[idx];
        }
        reverse(result.begin(), result.end());
        return result;
    }
};
