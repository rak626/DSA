class Solution {
public:
  int findMaxLength(vector<int> &nums) {
    int prefixSum = 0, maxLen = 0;
    unordered_map<int, int> seen;
    seen[0] = -1;
    for (int j = 0; j < nums.size(); j++) {
      prefixSum += nums[j] == 1 ? 1 : -1;
      if (seen.count(prefixSum)) {
        maxLen = max(maxLen, j - seen[prefixSum]);
      } else {
        seen[prefixSum] = j;
      }
    }
    return maxLen;
  }
};
