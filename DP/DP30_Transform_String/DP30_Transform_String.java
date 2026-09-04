class Solution {
    int minOperations(String str1, String str2) {
        int m = str1.length(), n = str2.length();
        int lcs = longestCommonSubsequence(str1, str2);
        return (m - lcs) + (n - lcs);
    }

    private int longestCommonSubsequence(String a, String b) {
        int m = a.length(), n = b.length();
        int[] prev = new int[n + 1];
        for (int i = 1; i <= m; i++) {
            int[] curr = new int[n + 1];
            for (int j = 1; j <= n; j++) {
                if (a.charAt(i - 1) == b.charAt(j - 1)) {
                    curr[j] = 1 + prev[j - 1];
                } else {
                    curr[j] = Math.max(prev[j], curr[j - 1]);
                }
            }
            prev = curr;
        }
        return prev[n];
    }
}
