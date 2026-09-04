class Solution {
  public:
    vector<int> searchRange(vector<int>& nums, int target) {
      auto findBound = [&](bool isFirst) -> int {
        int l = 0, h = nums.size() - 1, ans = -1;
        while (l <= h) {
          int mid = l + (h - l) / 2;
          if (nums[mid] == target) {
            ans = mid;
            if (isFirst) h = mid - 1;
            else l = mid + 1;
          } else if (nums[mid] < target) {
            l = mid + 1;
          } else {
            h = mid - 1;
          }
        }
        return ans;
      };
      return {findBound(true), findBound(false)};
    }
};
