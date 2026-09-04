# Koko Eating Bananas

**Link:** [LeetCode 875 - Koko Eating Bananas](https://leetcode.com/problems/koko-eating-bananas/)

## Pattern
Binary Search on Answer (Minimize Max)

## Approaches

### Brute Force
Try every speed from 1 to max(piles), check if total hours <= h.

| | |
|---|---|
| **Time** | O(max(piles) * n) |
| **Space** | O(1) |

### Optimized - Binary Search
Binary search on eating speed [1, max(piles)]. For each mid speed, compute total hours needed using `ceil(p/speed)`. If hours <= h, try smaller speed.

| | |
|---|---|
| **Time** | O(n * log(max(piles))) |
| **Space** | O(1) |
