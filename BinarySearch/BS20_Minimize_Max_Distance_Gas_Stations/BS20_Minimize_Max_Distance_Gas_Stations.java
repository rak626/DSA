class Solution {

    public double minmaxGasDist(int[] stations, int k) {
        double l = 0, h = 0;
        for (int i = 1; i < stations.length; i++) {
            h = Math.max(h, stations[i] - stations[i - 1]);
        }
        double eps = 1e-6;
        while (h - l > eps) {
            double mid = (l + h) / 2.0;
            if (canPlace(stations, mid, k)) h = mid;
            else l = mid;
        }
        return l;
    }

    private boolean canPlace(int[] stations, double dist, int k) {
        int count = 0;
        for (int i = 1; i < stations.length; i++) {
            count += (int) ((stations[i] - stations[i - 1]) / dist);
        }
        return count <= k;
    }
}
