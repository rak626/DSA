# Minimum Window Substring

**Link:** [LeetCode 76 - Minimum Window Substring](https://leetcode.com/problems/minimum-window-substring/)

## Pattern

Variable-Size Sliding Window (Minimum window with all required chars)

## Approaches

### Brute Force

For every starting index `i`, extend `j` building substrings and count (via a frequency map) whether all characters of `t` appear in the window with at least the required frequencies. Track the smallest valid window. Rebuild/recompute counts for every window.

| | |
|---|---|
| **Time** | O(n² · m) |
| **Space** | O(m) |

### Better

For each `i`, extend `j` maintaining a running frequency map of the window and a `required` counter. Once all characters are matched, record the length and break the inner loop. Avoids full recomputation per window.

| | |
|---|---|
| **Time** | O(n²) |
| **Space** | O(m) |

### Optimized

Classic two-pointer sliding window. Use a `need` array counting required characters of `t`. Expand `right`; when a needed character is added, decrement `required`. When `required` reaches 0, the window is valid, so record the length, then shrink `left` (restoring counts back into `need`) until the window becomes invalid again. Track the minimum length window.

```java
public String minWindow(String s, String t) {
    if (s.isEmpty() || t.isEmpty() || s.length() < t.length()) return "";
    int[] need = new int[128];
    for (char c : t.toCharArray()) need[c]++;
    int left = 0, right = 0, required = t.length(), minLen = Integer.MAX_VALUE, minLeft = 0;
    while (right < s.length()) {
        char rc = s.charAt(right);
        if (need[rc] > 0) required--;
        need[rc]--;
        right++;
        while (required == 0) {
            if (right - left < minLen) {
                minLen = right - left;
                minLeft = left;
            }
            char lc = s.charAt(left);
            need[lc]++;
            if (need[lc] > 0) required++;
            left++;
        }
    }
    return minLen == Integer.MAX_VALUE ? "" : s.substring(minLeft, minLeft + minLen);
}
```

| | |
|---|---|
| **Time** | O(n + m) |
| **Space** | O(1) |
