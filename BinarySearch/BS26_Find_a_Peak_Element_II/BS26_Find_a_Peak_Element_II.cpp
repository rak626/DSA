class Solution {
  public:
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
      int m = mat.size(), n = mat[0].size();
      int l = 0, h = m - 1;
      while (l <= h) {
        int mid = l + (h - l) / 2;
        int maxCol = 0;
        for (int j = 1; j < n; j++) {
          if (mat[mid][j] > mat[mid][maxCol]) maxCol = j;
        }
        bool goUp = mid > 0 && mat[mid][maxCol] < mat[mid - 1][maxCol];
        bool goDown = mid < m - 1 && mat[mid][maxCol] < mat[mid + 1][maxCol];
        if (!goUp && !goDown) return {mid, maxCol};
        else if (goUp) h = mid - 1;
        else l = mid + 1;
      }
      return {-1, -1};
    }
};
