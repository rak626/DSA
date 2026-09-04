# Longest Substring Without Repeating Characters

**Link:** [LeetCode 3 - Longest Substring Without Repeating Characters](https://leetcode.com/problems/longest-substring-without-repeating-characters/)

## Pattern

Sliding Window (Two Pointer) + HashSet

## Approaches

### Brute Force

For each starting index `i`, build substrings by extending `j` and check (with a nested loop or set) whether the substring has all unique characters. Track the maximum length of a valid substring.

| | |
|---|---|
| **Time** | O(n³) |
| **Space** | O(min(n, m)) |

### Better

For each starting index `i`, extend `j` while keeping a running set. If the character is a duplicate, move to the next `i`. This avoids the inner uniqueness check but still revisits ranges.

| | |
|---|---|
| **Time** | O(n²) |
| **Space** | O(min(n, m)) |

### Optimized

Use a sliding window with two pointers. The `right` pointer expands, adding each character to a set. If a duplicate is found, shrink from the `left` until the duplicate is removed. The window `[left, right]` always contains unique characters. Track max window size.

```java
public int lengthOfLongestSubstring(String s) {
    Set<Character> seen = new HashSet<>();
    int left = 0, maxLen = 0;
    for (int right = 0; right < s.length(); right++) {
        char c = s.charAt(right);
        while (seen.contains(c)) {
            seen.remove(s.charAt(left));
            left++;
        }
        seen.add(c);
        maxLen = Math.max(maxLen, right - left + 1);
    }
    return maxLen;
}
```

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(min(n, m)) |
