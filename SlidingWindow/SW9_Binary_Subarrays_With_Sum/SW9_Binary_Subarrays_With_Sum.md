# Binary Subarrays With Sum

**Link:** [LeetCode 930 - Binary Subarrays With Sum](https://leetcode.com/problems/binary-subarrays-with-sum/)

## Pattern

Sliding Window (`atMost` trick for exact sums) / Prefix Sum

## Approaches

### Brute Force

For every starting index `i`, extend `j` summing the subarray. Whenever the sum equals `goal`, increment the answer; stop extending a range once the sum exceeds `goal` (since numbers are non-negative).

| | |
|---|---|
| **Time** | O(n²) |
| **Space** | O(1) |

### Better

Prefix Sum + Hash Map. Compute running prefix sums and count how many times `prefix - goal` appeared before. Each such occurrence represents a valid subarray ending at the current index.

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(n) |

### Optimized

Use the `atMost` sliding-window trick. Define `atMost(goal)` = number of subarrays whose sum is `<= goal`. For a window whose sum stays `<= goal`, `right - left + 1` subarrays ending at `right` are valid. Then the number of subarrays exactly equal to `goal` is `atMost(goal) - atMost(goal - 1)`.

```java
public int numSubarraysWithSum(int[] nums, int goal) {
    return atMost(nums, goal) - atMost(nums, goal - 1);
}

private int atMost(int[] nums, int goal) {
    if (goal < 0) return 0;
    int left = 0, sum = 0, count = 0;
    for (int right = 0; right < nums.length; right++) {
        sum += nums[right];
        while (sum > goal) {
            sum -= nums[left];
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
