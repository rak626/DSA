# Assign Cookies

**Link:** [LeetCode 455 - Assign Cookies](https://leetcode.com/problems/assign-cookies/)

## Pattern
Greedy (Two Pointers after Sorting)

## Approaches

### Brute Force
Try every possible assignment of cookies to children using recursion/backtracking.

| | |
|---|---|
| **Time** | O(2^n) |
| **Space** | O(n) |

### Optimized
Sort both greed factors and cookie sizes. Use two pointers — try to satisfy the least greedy child with the smallest available cookie. If cookie is big enough, move both pointers; otherwise try a bigger cookie.

| | |
|---|---|
| **Time** | O(n log n + m log m) |
| **Space** | O(1) |
