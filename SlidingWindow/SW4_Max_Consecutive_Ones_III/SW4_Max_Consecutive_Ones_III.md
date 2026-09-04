# Max Consecutive Ones III

**Link:** [LeetCode 1004 - Max Consecutive Ones III](https://leetcode.com/problems/max-consecutive-ones-iii/)

## Pattern

Variable-Size Sliding Window

## Approaches

### Brute Force

For every starting index `i`, extend `j` and keep counting zeros. If the zero count exceeds `k`, stop and record the window length. Track the maximum length over all subarrays.

| | |
|---|---|
| **Time** | O(n²) |
| **Space** | O(1) |

### Better

For each `i`, extend `j` while counting zeros, breaking the inner loop when the zero count exceeds `k`. Similar complexity but with an early break after a valid range.

| | |
|---|---|
| **Time** | O(n²) |
| **Space** | O(1) |

### Optimized

Use a sliding window. Expand `right`, counting zeros. Whenever the zero count exceeds `k`, shrink from `left` until the count is back to `k`. The window `[left, right]` always corresponds to a valid subarray with at most `k` flipped zeros. Track the max window length.

```java
public int longestOnes(int[] nums, int k) {
    int left = 0, right = 0, maxLen = 0, zeroCount = 0;
    while (right < nums.length) {
        if (nums[right] == 0) zeroCount++;
        while (zeroCount > k) {
            if (nums[left] == 0) zeroCount--;
            left++;
        }
        maxLen = Math.max(maxLen, right - left + 1);
        right++;
    }
    return maxLen;
}
```

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(1) |
