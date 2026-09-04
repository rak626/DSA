# 01 Matrix

**Link:** [LeetCode - 01 Matrix](https://leetcode.com/problems/01-matrix/)

## Pattern
Multi-Source BFS

## Approaches

### Brute Force
For each cell, run BFS to find the nearest 0. Record the distance.

| | |
|---|---|
| **Time** | O((m * n)^2) |
| **Space** | O(m * n) |

### Optimized
Multi-source BFS: enqueue all 0-cells initially. BFS outward, recording distance for each 1-cell when first reached.

| | |
|---|---|
| **Time** | O(m * n) |
| **Space** | O(m * n) |
