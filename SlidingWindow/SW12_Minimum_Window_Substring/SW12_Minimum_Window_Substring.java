class Solution {

    public String minWindow(String s, String t) {
        if (s.isEmpty() || t.isEmpty() || s.length() < t.length()) {
            return "";
        }
        int[] need = new int[128];
        for (char c : t.toCharArray()) {
            need[c]++;
        }
        int left = 0,
            right = 0,
            required = t.length(),
            minLen = Integer.MAX_VALUE,
            minLeft = 0;
        while (right < s.length()) {
            char rc = s.charAt(right);
            if (need[rc] > 0) {
                required--;
            }
            need[rc]--;
            right++;
            while (required == 0) {
                if (right - left < minLen) {
                    minLen = right - left;
                    minLeft = left;
                }
                char lc = s.charAt(left);
                need[lc]++;
                if (need[lc] > 0) {
                    required++;
                }
                left++;
            }
        }
        return minLen == Integer.MAX_VALUE ? "" : s.substring(minLeft, minLeft + minLen);
    }
}
