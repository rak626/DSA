class Solution {

    public int[] findPeakGrid(int[][] mat) {
        int m = mat.length, n = mat[0].length;
        int l = 0, h = m - 1;
        while (l <= h) {
            int mid = l + (h - l) / 2;
            int maxCol = 0;
            for (int j = 1; j < n; j++) {
                if (mat[mid][j] > mat[mid][maxCol]) maxCol = j;
            }
            boolean goUp = mid > 0 && mat[mid][maxCol] < mat[mid - 1][maxCol];
            boolean goDown = mid < m - 1 && mat[mid][maxCol] < mat[mid + 1][maxCol];
            if (!goUp && !goDown) return new int[]{mid, maxCol};
            else if (goUp) h = mid - 1;
            else l = mid + 1;
        }
        return new int[]{-1, -1};
    }
}
