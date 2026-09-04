# Count Number of Nice Subarrays

**Link:** [LeetCode 1248 - Count Number of Nice Subarrays](https://leetcode.com/problems/count-number-of-nice-subarrays/)

## Pattern

Sliding Window (`atMost` trick) — count subarrays with exactly `k` odd numbers

## Approaches

### Brute Force

For every starting index `i`, extend `j`, counting odd numbers. When the odd count equals `k`, increment the answer; stop extending when it exceeds `k`. Track the total number of nice subarrays.

| | |
|---|---|
| **Time** | O(n²) |
| **Space** | O(1) |

### Better

Prefix Sum / Hash Map. Transform each odd number to `1` and even to `0`. Then the problem reduces to counting subarrays with sum exactly `k`, which can be solved with a prefix-sum hash map.

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(n) |

### Optimized

Use the `atMost` sliding-window trick. Define `atMost(k)` = count of subarrays with at most `k` odd numbers. For each `right`, the window `[left, right]` contains at most `k` odds, contributing `right - left + 1` subarrays. The answer is `atMost(k) - atMost(k - 1)`, giving exactly `k` odds.

```java
public int numberOfSubarrays(int[] nums, int k) {
    return atMost(nums, k) - atMost(nums, k - 1);
}

private int atMost(int[] nums, int k) {
    if (k < 0) return 0;
    int left = 0, oddCount = 0, count = 0;
    for (int right = 0; right < nums.length; right++) {
        if (nums[right] % 2 == 1) oddCount++;
        while (oddCount > k) {
            if (nums[left] % 2 == 1) oddCount--;
            left++;
        }
        count += right - left + 1;
    }
    return count;
}
```

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(1) |
