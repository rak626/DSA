class Solution {
  public:
    int minEatingSpeed(vector<int>& piles, int h) {
      int l = 1, hi = *max_element(piles.begin(), piles.end());
      int ans = hi;
      while (l <= hi) {
        int mid = l + (hi - l) / 2;
        if (canEat(piles, mid, h)) {
          ans = mid;
          hi = mid - 1;
        } else {
          l = mid + 1;
        }
      }
      return ans;
    }

    bool canEat(vector<int>& piles, int speed, int h) {
      long hours = 0;
      for (int p : piles) {
        hours += (p + speed - 1) / speed;
      }
      return hours <= h;
    }
};
