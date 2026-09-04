class Solution {
  public:
    int nthRoot(int n, int m) {
      int l = 1, h = m;
      while (l <= h) {
        int mid = l + (h - l) / 2;
        long pw = power(mid, n);
        if (pw == m) return mid;
        else if (pw < m) l = mid + 1;
        else h = mid - 1;
      }
      return -1;
    }

    long power(int base, int exp) {
      long result = 1;
      for (int i = 0; i < exp; i++) {
        result *= base;
      }
      return result;
    }
};
