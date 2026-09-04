# Maximum Points You Can Obtain from Cards

**Link:** [LeetCode 1423 - Maximum Points You Can Obtain from Cards](https://leetcode.com/problems/maximum-points-you-can-obtain-from-cards/)

## Pattern

Sliding Window (Two Pointer)

## Approaches

### Brute Force

Try every possible combination of taking some cards from the front and some from the back. Use recursion / combinatorics to consider all `k+1` ways of splitting between left-picks and right-picks, summing the selected cards each time.

| | |
|---|---|
| **Time** | O(k²) |
| **Space** | O(k) |

### Better

Slide a fixed-size window over the array representing the cards we **do not** pick. Since we must pick `k` cards total from both ends, we leave exactly `n - k` cards in the middle. Take the total sum minus the smallest `n - k` size contiguous subarray sum — that leaves the max obtainable points.

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(1) |

### Optimized

Same idea using a single pass with two pointers. Precompute the total sum, then expand a window of size `n - k`. Track the minimum window sum encountered. Answer is `totalSum - minWindowSum`.

```java
public int maxScore(int[] cardPoints, int k) {
    int n = cardPoints.length, totalSum = 0;
    for (int point : cardPoints) totalSum += point;

    int windowSize = n - k, windowSum = 0, minWindowSum = Integer.MAX_VALUE;
    int left = 0;
    for (int right = 0; right < n; right++) {
        windowSum += cardPoints[right];
        if (right - left + 1 == windowSize) {
            minWindowSum = Math.min(minWindowSum, windowSum);
            windowSum -= cardPoints[left];
            left++;
        }
    }
    return totalSum - minWindowSum;
}
```

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(1) |
