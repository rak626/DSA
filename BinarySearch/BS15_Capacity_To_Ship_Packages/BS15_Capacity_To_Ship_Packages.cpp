class Solution {
  public:
    int shipWithinDays(vector<int>& weights, int days) {
      int l = *max_element(weights.begin(), weights.end());
      int h = accumulate(weights.begin(), weights.end(), 0);
      int ans = h;
      while (l <= h) {
        int mid = l + (h - l) / 2;
        if (canShip(weights, mid, days)) {
          ans = mid;
          h = mid - 1;
        } else {
          l = mid + 1;
        }
      }
      return ans;
    }

    bool canShip(vector<int>& weights, int capacity, int days) {
      int dayCount = 1, curSum = 0;
      for (int w : weights) {
        if (curSum + w > capacity) {
          dayCount++;
          curSum = w;
        } else {
          curSum += w;
        }
      }
      return dayCount <= days;
    }
};
