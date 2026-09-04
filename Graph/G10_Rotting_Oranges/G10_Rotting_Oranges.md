# Rotting Oranges

**Link:** [LeetCode - Rotting Oranges](https://leetcode.com/problems/rotting-oranges/)

## Pattern
Multi-Source BFS

## Approaches

### Brute Force
Simulate minute by minute: in each minute, any fresh orange adjacent to a rotten orange becomes rotten. Repeat until no more changes. Count minutes.

| | |
|---|---|
| **Time** | O((m * n)^2) |
| **Space** | O(m * n) |

### Optimized
Multi-source BFS: enqueue all rotten oranges initially. Process level by level (each level = 1 minute). After BFS, check if any fresh orange remains.

| | |
|---|---|
| **Time** | O(m * n) |
| **Space** | O(m * n) |
