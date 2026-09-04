class Solution {

    public int minDays(int[] bloomDay, int m, int k) {
        int n = bloomDay.length;
        if ((long) m * k > n) return -1;
        int l = 0, h = 0;
        for (int d : bloomDay) h = Math.max(h, d);
        int ans = h;
        while (l <= h) {
            int mid = l + (h - l) / 2;
            if (canMake(bloomDay, mid, m, k)) {
                ans = mid;
                h = mid - 1;
            } else {
                l = mid + 1;
            }
        }
        return ans;
    }

    private boolean canMake(int[] bloomDay, int day, int m, int k) {
        int bouquets = 0, flowers = 0;
        for (int d : bloomDay) {
            if (d <= day) {
                flowers++;
                if (flowers == k) {
                    bouquets++;
                    flowers = 0;
                }
            } else {
                flowers = 0;
            }
        }
        return bouquets >= m;
    }
}
