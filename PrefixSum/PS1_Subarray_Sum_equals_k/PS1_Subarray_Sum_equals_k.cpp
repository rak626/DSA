class Solution {
public:
  int subarraySum(vector<int> &nums, int k) {
    int prefixSum = 0, cnt = 0;
    unordered_map<int, int> freq;
    freq[0] = 1;
    for (int num : nums) {
      prefixSum += num;
      cnt += freq[prefixSum - k];
      freq[prefixSum]++;
    }
    return cnt;
  }
};
