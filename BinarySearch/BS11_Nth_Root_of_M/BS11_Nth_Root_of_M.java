class Solution {

    public int nthRoot(int n, int m) {
        int l = 1, h = m;
        while (l <= h) {
            int mid = l + (h - l) / 2;
            long pow = power(mid, n);
            if (pow == m) return mid;
            else if (pow < m) l = mid + 1;
            else h = mid - 1;
        }
        return -1;
    }

    private long power(int base, int exp) {
        long result = 1;
        for (int i = 0; i < exp; i++) {
            result *= base;
            if (result > Integer.MAX_VALUE) return result;
        }
        return result;
    }
}
