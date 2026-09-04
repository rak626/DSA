# Fruit Into Baskets

**Link:** [LeetCode 904 - Fruit Into Baskets](https://leetcode.com/problems/fruit-into-baskets/)

## Pattern

Variable-Size Sliding Window (Maximum Window with at most 2 distinct)

## Approaches

### Brute Force

For every starting index `i`, extend `j` and collect the types of fruits into a set. If the set grows beyond 2 distinct types, stop and record the count. Track the maximum number of fruits collected over every subarray.

| | |
|---|---|
| **Time** | O(n²) |
| **Space** | O(1) |

### Better

For each `i`, extend `j` and maintain a frequency map. Break the inner loop when the distinct count exceeds 2. Slightly better due to early termination.

| | |
|---|---|
| **Time** | O(n²) |
| **Space** | O(1) |

### Optimized

Use a sliding window with a frequency map. Expand `right`, adding the fruit. While the map has more than 2 distinct types, shrink `left`, decrementing counts and removing a fruit type when its count hits zero. Every window is valid, so track the max size.

```java
public int totalFruit(int[] fruits) {
    Map<Integer, Integer> count = new HashMap<>();
    int left = 0, maxFruits = 0;
    for (int right = 0; right < fruits.length; right++) {
        count.put(fruits[right], count.getOrDefault(fruits[right], 0) + 1);
        while (count.size() > 2) {
            int leftFruit = fruits[left];
            count.put(leftFruit, count.get(leftFruit) - 1);
            if (count.get(leftFruit) == 0) count.remove(leftFruit);
            left++;
        }
        maxFruits = Math.max(maxFruits, right - left + 1);
    }
    return maxFruits;
}
```

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(1) |
