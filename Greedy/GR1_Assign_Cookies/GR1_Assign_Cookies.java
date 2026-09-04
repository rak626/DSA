class Solution {

    public int findContentChildren(int[] g, int[] s) {
        Collections.sort(Arrays.asList(g));
        Collections.sort(Arrays.asList(s));
        int cnt = 0,
            l = 0,
            r = 0;

        while (r < g.length && l < s.length) {
            if (s[l] >= g[r]) {
                cnt++;
                l++;
                r++;
            } else if (s[l] < g[r]) {
                l++;
            }
        }

        return cnt;
    }
}
