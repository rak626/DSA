# Subarrays with K Different Integers

**Link:** [LeetCode 992 - Subarrays with K Different Integers](https://leetcode.com/problems/subarrays-with-k-different-integers/)

## Pattern

Sliding Window (`atMost` trick) — count subarrays with exactly `k` distinct integers

## Approaches

### Brute Force

For every starting index `i`, extend `j` and track distinct values with a set/map. When the distinct count equals `k`, increment the answer; stop extending once it exceeds `k`. Sum the counts over all subarrays.

| | |
|---|---|
| **Time** | O(n²) |
| **Space** | O(k) |

### Better

For each `i`, extend `j` maintaining a frequency map, breaking when the distinct count exceeds `k`. Slightly better than the naive version but still quadratic.

| | |
|---|---|
| **Time** | O(n²) |
| **Space** | O(k) |

### Optimized

Use the `atMost` trick. Define `atMost(k)` = number of subarrays with **at most** `k` distinct integers. For each `right`, the window `[left, right]` with `<= k` distinct values contributes `right - left + 1` valid subarrays. The answer (exactly `k`) is `atMost(k) - atMost(k - 1)`.

```java
public int subarraysWithKDistinct(int[] nums, int k) {
    return atMost(nums, k) - atMost(nums, k - 1);
}

private int atMost(int[] nums, int k) {
    Map<Integer, Integer> count = new HashMap<>();
    int left = 0, result = 0;
    for (int right = 0; right < nums.length; right++) {
        count.put(nums[right], count.getOrDefault(nums[right], 0) + 1);
        while (count.size() > k) {
            int leftNum = nums[left];
            count.put(leftNum, count.get(leftNum) - 1);
            if (count.get(leftNum) == 0) count.remove(leftNum);
            left++;
        }
        result += right - left + 1;
    }
    return result;
}
```

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(k) |
