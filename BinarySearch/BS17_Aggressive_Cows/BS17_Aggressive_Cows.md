# Aggressive Cows

**Link:** [GFG - Aggressive Cows](https://www.geeksforgeeks.org/problems/aggressive-cows/1)

## Pattern
Binary Search on Answer (Maximize Minimum Distance)

## Approaches

### Brute Force
Try every distance from 1 to max-min, greedily place cows.

| | |
|---|---|
| **Time** | O((max-min) * n) |
| **Space** | O(1) |

### Optimized - Binary Search
Binary search on distance [1, max-min]. For each candidate distance, greedily place cows from left to right. If we can place all k cows, try larger distance.

| | |
|---|---|
| **Time** | O(n * log(max-min)) |
| **Space** | O(1) |
