class Solution {

    public int smallestDivisor(int[] nums, int threshold) {
        int l = 1, h = 0;
        for (int n : nums) h = Math.max(h, n);
        int ans = h;
        while (l <= h) {
            int mid = l + (h - l) / 2;
            if (computeSum(nums, mid) <= threshold) {
                ans = mid;
                h = mid - 1;
            } else {
                l = mid + 1;
            }
        }
        return ans;
    }

    private int computeSum(int[] nums, int div) {
        int sum = 0;
        for (int n : nums) {
            sum += (n + div - 1) / div;
        }
        return sum;
    }
}
