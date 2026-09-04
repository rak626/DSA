import java.util.*;

class Solution {
    public int minCost(int n, int[] cuts) {
        List<Integer> cutList = new ArrayList<>();
        for (int c : cuts) cutList.add(c);
        cutList.add(0);
        cutList.add(n);
        Collections.sort(cutList);
        int m = cutList.size();
        int[][] dp = new int[m][m];
        for (int len = 2; len < m; len++) {
            for (int i = 0; i + len < m; i++) {
                int j = i + len;
                dp[i][j] = Integer.MAX_VALUE;
                for (int k = i + 1; k < j; k++) {
                    int cost = dp[i][k] + dp[k][j] + cutList.get(j) - cutList.get(i);
                    dp[i][j] = Math.min(dp[i][j], cost);
                }
            }
        }
        return dp[0][m - 1];
    }
}
