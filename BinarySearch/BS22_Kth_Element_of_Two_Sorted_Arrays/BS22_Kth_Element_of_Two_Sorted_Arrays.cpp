class Solution {
  public:
    int kthElement(vector<int>& a, vector<int>& b, int k) {
      if (a.size() > b.size()) return kthElement(b, a, k);
      int m = a.size(), n = b.size();
      int l = max(0, k - n), h = min(k, m);
      while (l <= h) {
        int partA = (l + h) / 2;
        int partB = k - partA;
        int maxLeftA = (partA == 0) ? INT_MIN : a[partA - 1];
        int minRightA = (partA == m) ? INT_MAX : a[partA];
        int maxLeftB = (partB == 0) ? INT_MIN : b[partB - 1];
        int minRightB = (partB == n) ? INT_MAX : b[partB];
        if (maxLeftA <= minRightB && maxLeftB <= minRightA) {
          return max(maxLeftA, maxLeftB);
        } else if (maxLeftA > minRightB) {
          h = partA - 1;
        } else {
          l = partA + 1;
        }
      }
      return -1;
    }
};
