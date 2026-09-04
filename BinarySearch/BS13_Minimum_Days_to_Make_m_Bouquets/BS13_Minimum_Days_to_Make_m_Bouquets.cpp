class Solution {
  public:
    int minDays(vector<int>& bloomDay, int m, int k) {
      int n = bloomDay.size();
      if ((long)m * k > n) return -1;
      int l = 0, h = *max_element(bloomDay.begin(), bloomDay.end());
      int ans = h;
      while (l <= h) {
        int mid = l + (h - l) / 2;
        if (canMake(bloomDay, mid, m, k)) {
          ans = mid;
          h = mid - 1;
        } else {
          l = mid + 1;
        }
      }
      return ans;
    }

    bool canMake(vector<int>& bloomDay, int day, int m, int k) {
      int bouquets = 0, flowers = 0;
      for (int d : bloomDay) {
        if (d <= day) {
          flowers++;
          if (flowers == k) {
            bouquets++;
            flowers = 0;
          }
        } else {
          flowers = 0;
        }
      }
      return bouquets >= m;
    }
};
