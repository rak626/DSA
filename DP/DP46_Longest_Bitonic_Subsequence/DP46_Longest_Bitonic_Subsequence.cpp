class Solution {
public:
    int longestBitonicSequence(int n, vector<int>& nums) {
        vector<int> lis(n, 1);
        vector<int> lds(n, 1);
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < i; j++) {
                if (nums[j] < nums[i]) {
                    lis[i] = max(lis[i], lis[j] + 1);
                }
            }
        }
        for (int i = n - 1; i >= 0; i--) {
            for (int j = n - 1; j > i; j--) {
                if (nums[j] < nums[i]) {
                    lds[i] = max(lds[i], lds[j] + 1);
                }
            }
        }
        int maxLen = 0;
        for (int i = 0; i < n; i++) {
            maxLen = max(maxLen, lis[i] + lds[i] - 1);
        }
        return maxLen;
    }
};
