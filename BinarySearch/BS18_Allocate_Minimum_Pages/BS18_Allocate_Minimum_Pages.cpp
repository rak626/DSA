class Solution {
  public:
    int findPages(int n, vector<int>& arr) {
      int l = *max_element(arr.begin(), arr.end());
      int h = accumulate(arr.begin(), arr.end(), 0);
      int ans = h;
      while (l <= h) {
        int mid = l + (h - l) / 2;
        if (canAllocate(arr, mid, n)) {
          ans = mid;
          h = mid - 1;
        } else {
          l = mid + 1;
        }
      }
      return ans;
    }

    bool canAllocate(vector<int>& arr, int maxPages, int students) {
      int count = 1, curSum = 0;
      for (int a : arr) {
        if (curSum + a > maxPages) {
          count++;
          curSum = a;
        } else {
          curSum += a;
        }
      }
      return count <= students;
    }
};
