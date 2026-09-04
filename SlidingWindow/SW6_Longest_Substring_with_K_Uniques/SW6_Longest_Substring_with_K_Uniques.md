# Longest Substring with K Uniques

**Link:** [GeeksforGeeks - Longest K unique characters substring](https://practice.geeksforgeeks.org/problems/longest-k-unique-characters-substring0853/1)

## Pattern

Variable-Size Sliding Window (Exactly K distinct characters)

## Approaches

### Brute Force

For every starting index `i`, extend `j` and count distinct characters using a set/map. Whenever the distinct count equals `k`, update the answer; stop extending a range when the count exceeds `k`. Track the maximum valid length.

| | |
|---|---|
| **Time** | O(n²) |
| **Space** | O(k) |

### Better

For each `i`, extend `j` with a frequency map and break once distinct count exceeds `k`. Still quadratic but with early breaks within each range.

| | |
|---|---|
| **Time** | O(n²) |
| **Space** | O(k) |

### Optimized

Use a sliding window. Expand `right`, adding characters to a frequency map. While the distinct count exceeds `k`, shrink `left`. The window `[left, right]` has at most `k` distinct characters. Update the answer only when the window has **exactly** `k` distinct characters. Return `-1` if no such substring exists.

```java
public int longestKSubstr(String s, int k) {
    Map<Character, Integer> count = new HashMap<>();
    int left = 0, maxLen = -1;
    for (int right = 0; right < s.length(); right++) {
        char c = s.charAt(right);
        count.put(c, count.getOrDefault(c, 0) + 1);
        while (count.size() > k) {
            char leftChar = s.charAt(left);
            count.put(leftChar, count.get(leftChar) - 1);
            if (count.get(leftChar) == 0) count.remove(leftChar);
            left++;
        }
        if (count.size() == k) {
            maxLen = Math.max(maxLen, right - left + 1);
        }
    }
    return maxLen;
}
```

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(k) |
