class Solution {
  public:
    int minTime(vector<int>& arr, int k) {
      int l = *max_element(arr.begin(), arr.end());
      int h = accumulate(arr.begin(), arr.end(), 0);
      int ans = l;
      while (l <= h) {
        int mid = l + (h - l) / 2;
        if (isPossible(mid, arr, k)) {
          ans = mid;
          h = mid - 1;
        } else {
          l = mid + 1;
        }
      }
      return ans;
    }

    bool isPossible(int pSum, vector<int>& arr, int k) {
      int curSum = 0, cnt = 1;
      for (int a : arr) {
        if (curSum + a > pSum) {
          cnt++;
          curSum = a;
        } else {
          curSum += a;
        }
      }
      return cnt <= k;
    }
};
