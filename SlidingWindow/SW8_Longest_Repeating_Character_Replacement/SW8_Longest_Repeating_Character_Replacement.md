# Longest Repeating Character Replacement

**Link:** [LeetCode 424 - Longest Repeating Character Replacement](https://leetcode.com/problems/longest-repeating-character-replacement/)

## Pattern

Variable-Size Sliding Window (Longest substring with max `k` replacements)

## Approaches

### Brute Force

For every starting index `i`, extend `j` and compute the frequency of each character in the window. The number of replacements needed to make the window uniform is `windowLength - maxFrequency`. If this is within `k`, the window is valid. Track the max valid length.

| | |
|---|---|
| **Time** | O(n²) |
| **Space** | O(1) |

### Better

For each `i`, extend `j` maintaining a running frequency map, and stop once `windowLength - maxFrequency > k`. Still quadratic but with per-range early termination.

| | |
|---|---|
| **Time** | O(n²) |
| **Space** | O(1) |

### Optimized

Use a sliding window. Expand `right`, updating the frequency count and the max frequency seen so far. The replacements needed are `windowLength - maxCount`. If that exceeds `k`, shrink `left` (note: `maxCount` is not reduced in the classic solution, but it never hurts correctness). Track the max window length. Each character enters once and leaves at most once.

```java
public int characterReplacement(String s, int k) {
    int[] count = new int[26];
    int left = 0, maxCount = 0, maxLen = 0;
    for (int right = 0; right < s.length(); right++) {
        int idx = s.charAt(right) - 'A';
        count[idx]++;
        maxCount = Math.max(maxCount, count[idx]);
        if (right - left + 1 - maxCount > k) {
            count[s.charAt(left) - 'A']--;
            left++;
        }
        maxLen = Math.max(maxLen, right - left + 1);
    }
    return maxLen;
}
```

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(1) |
