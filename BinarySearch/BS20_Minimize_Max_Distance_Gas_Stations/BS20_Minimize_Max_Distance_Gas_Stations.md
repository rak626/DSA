# Minimize Max Distance to Gas Station

**Link:** [LeetCode 774 - Minimize Max Distance to Gas Station](https://leetcode.com/problems/minimize-max-distance-to-gas-station/)

## Pattern
Binary Search on Answer (Real-valued)

## Approaches

### Brute Force
Use a max-heap to always place a station in the largest gap. Repeat k times.

| | |
|---|---|
| **Time** | O(k * n log n) |
| **Space** | O(n) |

### Optimized - Binary Search on Distance
Binary search on the maximum allowed gap distance. For each candidate, compute how many additional stations are needed to ensure no gap exceeds it. If total <= k, try smaller distance.

| | |
|---|---|
| **Time** | O(n * log(max_gap / eps)) |
| **Space** | O(1) |
