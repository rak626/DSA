class Solution {

    public int kthElement(int a[], int b[], int k) {
        if (a.length > b.length) return kthElement(b, a, k);
        int m = a.length, n = b.length;
        int l = Math.max(0, k - n), h = Math.min(k, m);
        while (l <= h) {
            int partA = (l + h) / 2;
            int partB = k - partA;
            int maxLeftA = (partA == 0) ? Integer.MIN_VALUE : a[partA - 1];
            int minRightA = (partA == m) ? Integer.MAX_VALUE : a[partA];
            int maxLeftB = (partB == 0) ? Integer.MIN_VALUE : b[partB - 1];
            int minRightB = (partB == n) ? Integer.MAX_VALUE : b[partB];
            if (maxLeftA <= minRightB && maxLeftB <= minRightA) {
                return Math.max(maxLeftA, maxLeftB);
            } else if (maxLeftA > minRightB) {
                h = partA - 1;
            } else {
                l = partA + 1;
            }
        }
        return -1;
    }
}
