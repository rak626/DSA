class Solution {

    public int solve(int n, int k, int[] stalls) {
        java.util.Arrays.sort(stalls);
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

    private boolean canPlace(int[] stalls, int dist, int cows) {
        int count = 1, lastPos = stalls[0];
        for (int i = 1; i < stalls.length; i++) {
            if (stalls[i] - lastPos >= dist) {
                count++;
                lastPos = stalls[i];
            }
        }
        return count >= cows;
    }
}
