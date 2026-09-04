# Search Insert Position

**Link:** [LeetCode 35 - Search Insert Position](https://leetcode.com/problems/search-insert-position/)

## Pattern
Classic Binary Search

## Approaches

### Brute Force
Linear scan from left to right, return index when element >= target.

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(1) |

### Optimized - Binary Search
Standard binary search. If found, return mid. If not found, `l` is the correct insert position.

| | |
|---|---|
| **Time** | O(log n) |
| **Space** | O(1) |
