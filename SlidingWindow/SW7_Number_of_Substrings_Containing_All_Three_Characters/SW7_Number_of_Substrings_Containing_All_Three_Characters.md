# Number of Substrings Containing All Three Characters

**Link:** [LeetCode 1358 - Number of Substrings Containing All Three Characters](https://leetcode.com/problems/number-of-substrings-containing-all-three-characters/)

## Pattern

Variable-Size Sliding Window (Counting substrings)

## Approaches

### Brute Force

For every starting index `i`, extend `j` and count the occurrences of `a`, `b`, and `c`. Once all three are present, every further extension of `j` also forms a valid substring. Add `n - j` to the answer and move to the next `i`.

| | |
|---|---|
| **Time** | O(n²) |
| **Space** | O(1) |

### Better

For each `i`, extend `j` until `a`, `b`, `c` are all present, then add `n - j` and break the inner loop. Simulation of the window counting without amortization.

| | |
|---|---|
| **Time** | O(n²) |
| **Space** | O(1) |

### Optimized

Use a sliding window. Expand `right`, incrementing the count of the current character. While the window `[left, right]` contains all three characters, every substring starting at `left` and ending at or after `right` is valid — that is `n - right` substrings. Add that to the result, then shrink `left`. This counts each valid substring exactly once.

```java
public int numberOfSubstrings(String s) {
    int[] count = new int[3];
    int left = 0, result = 0, n = s.length();
    for (int right = 0; right < n; right++) {
        count[s.charAt(right) - 'a']++;
        while (count[0] > 0 && count[1] > 0 && count[2] > 0) {
            result += n - right;
            count[s.charAt(left) - 'a']--;
            left++;
        }
    }
    return result;
}
```

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(1) |
