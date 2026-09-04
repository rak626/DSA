class Solution {

    public int median(vector<vector<int>> matrix) {
        int m = matrix.size(), n = matrix[0].size();
        int l = Integer.MAX_VALUE, h = Integer.MIN_VALUE;
        for (int i = 0; i < m; i++) {
            l = Math.min(l, matrix[i][0]);
            h = Math.max(h, matrix[i][n - 1]);
        }
        int desired = (m * n) / 2;
        while (l < h) {
            int mid = l + (h - l) / 2;
            int count = 0;
            for (int i = 0; i < m; i++) {
                count += upperBound(matrix[i], mid);
            }
            if (count <= desired) l = mid + 1;
            else h = mid;
        }
        return l;
    }

    private int upperBound(int[] row, int target) {
        int lo = 0, hi = row.length;
        while (lo < hi) {
            int mid = lo + (hi - lo) / 2;
            if (row[mid] <= target) lo = mid + 1;
            else hi = mid;
        }
        return lo;
    }
}
