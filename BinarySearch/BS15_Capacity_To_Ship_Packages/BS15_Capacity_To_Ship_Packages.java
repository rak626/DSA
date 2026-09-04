class Solution {

    public int shipWithinDays(int[] weights, int days) {
        int l = 0, h = 0;
        for (int w : weights) {
            l = Math.max(l, w);
            h += w;
        }
        int ans = h;
        while (l <= h) {
            int mid = l + (h - l) / 2;
            if (canShip(weights, mid, days)) {
                ans = mid;
                h = mid - 1;
            } else {
                l = mid + 1;
            }
        }
        return ans;
    }

    private boolean canShip(int[] weights, int capacity, int days) {
        int dayCount = 1, curSum = 0;
        for (int w : weights) {
            if (curSum + w > capacity) {
                dayCount++;
                curSum = w;
            } else {
                curSum += w;
            }
        }
        return dayCount <= days;
    }
}
