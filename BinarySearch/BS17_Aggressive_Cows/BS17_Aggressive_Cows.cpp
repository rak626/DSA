class Solution {
  public:
    int solve(int n, int k, vector<int>& stalls) {
      sort(stalls.begin(), stalls.end());
      int l = 1, h = stalls[n - 1] - stalls[0];
      int ans = 0;
      while (l <= h) {
        int mid = l + (h - l) / 2;
        if (canPlace(stalls, mid, k)) {
          ans = mid;
          l = mid + 1;
        } else {
          h = mid - 1;
        }
      }
      return ans;
    }

    bool canPlace(vector<int>& stalls, int dist, int cows) {
      int count = 1, lastPos = stalls[0];
      for (int i = 1; i < stalls.size(); i++) {
        if (stalls[i] - lastPos >= dist) {
          count++;
          lastPos = stalls[i];
        }
      }
      return count >= cows;
    }
};
