class Solution {

    double fractionalKnapsack(int[] val, int[] wt, int n, int capacity) {
        double[][] items = new double[n][2];
        for (int i = 0; i < n; i++) {
            items[i][0] = (double) val[i] / wt[i];
            items[i][1] = i;
        }

        Arrays.sort(items, (a, b) -> Double.compare(b[0], a[0]));

        double totalValue = 0;

        for (int i = 0; i < n; i++) {
            int idx = (int) items[i][1];
            if (capacity >= wt[idx]) {
                totalValue += val[idx];
                capacity -= wt[idx];
            } else {
                totalValue += items[i][0] * capacity;
                break;
            }
        }

        return totalValue;
    }
}
