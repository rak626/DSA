class Solution {

    public int findPages(int n, int[] arr) {
        int l = 0, h = 0;
        for (int a : arr) {
            l = Math.max(l, a);
            h += a;
        }
        int ans = h;
        while (l <= h) {
            int mid = l + (h - l) / 2;
            if (canAllocate(arr, mid, n)) {
                ans = mid;
                h = mid - 1;
            } else {
                l = mid + 1;
            }
        }
        return ans;
    }

    private boolean canAllocate(int[] arr, int maxPages, int students) {
        int count = 1, curSum = 0;
        for (int a : arr) {
            if (curSum + a > maxPages) {
                count++;
                curSum = a;
            } else {
                curSum += a;
            }
        }
        return count <= students;
    }
}
