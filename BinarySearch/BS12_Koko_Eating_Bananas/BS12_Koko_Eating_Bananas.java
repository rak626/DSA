class Solution {

    public int minEatingSpeed(int[] piles, int h) {
        int l = 1, h = 0;
        for (int p : piles) h = Math.max(h, p);
        int ans = h;
        while (l <= h) {
            int mid = l + (h - l) / 2;
            if (canEat(piles, mid, h)) {
                ans = mid;
                h = mid - 1;
            } else {
                l = mid + 1;
            }
        }
        return ans;
    }

    private boolean canEat(int[] piles, int speed, int h) {
        long hours = 0;
        for (int p : piles) {
            hours += (p + speed - 1L) / speed;
        }
        return hours <= h;
    }
}
