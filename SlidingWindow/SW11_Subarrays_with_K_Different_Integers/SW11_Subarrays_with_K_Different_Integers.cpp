class Solution {
public:
  int subarraysWithKDistinct(vector<int> &nums, int k) {
    return atMost(nums, k) - atMost(nums, k - 1);
  }

private:
  int atMost(vector<int> &nums, int k) {
    unordered_map<int, int> count;
    int left = 0, result = 0;
    for (int right = 0; right < nums.size(); right++) {
      count[nums[right]]++;
      while (count.size() > k) {
        int leftNum = nums[left];
        count[leftNum]--;
        if (count[leftNum] == 0) {
          count.erase(leftNum);
        }
        left++;
      }
      result += right - left + 1;
    }
    return result;
  }
};
