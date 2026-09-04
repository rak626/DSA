class Solution {

    public int solve(int[] bt) {
        int n = bt.length;
        Arrays.sort(bt);
        int totalWait = 0;
        int elapsed = 0;

        for (int i = 0; i < n; i++) {
            totalWait += elapsed;
            elapsed += bt[i];
        }

        return totalWait / n;
    }
}
