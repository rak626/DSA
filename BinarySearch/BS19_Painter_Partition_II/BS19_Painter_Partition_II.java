class Solution {

    public int minTime(int[] arr, int k) {
        int l = arr[0],
            h = 0;
        int n = arr.length;
        for (int i = 0; i < n; i++) {
            l = Math.max(l, arr[i]);
            h += arr[i];
        }
        int ans = l;
        while (l <= h) {
            int mid = l + (h - l) / 2;
            if (isPossible(mid, arr, k)) {
                ans = mid;
                h = mid - 1;
            } else {
                l = mid + 1;
            }
        }

        return ans;
    }

    private boolean isPossible(int pSum, int[] arr, int k) {
        int curSum = 0,
            cnt = 1; // Start with 1 painter

        for (int a : arr) {
            if (curSum + a > pSum) {
                cnt++; // Allocate to a new painter
                curSum = a;
            } else {
                curSum += a;
            }
        }
        return cnt <= k; // Total painters needed must not exceed k
    }
}
