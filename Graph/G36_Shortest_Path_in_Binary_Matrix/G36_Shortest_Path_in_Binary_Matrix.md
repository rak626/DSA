# Shortest Path in Binary Matrix

**Link:** [LeetCode - Shortest Path in Binary Matrix](https://leetcode.com/problems/shortest-path-in-binary-matrix/)

## Pattern
BFS (8-directional grid traversal)

## Approaches

### Brute Force
Use DFS to explore all paths from top-left to bottom-right, tracking the minimum path length.

| | |
|---|---|
| **Time** | O(3^(N*N)) |
| **Space** | O(N*N) |

### Optimized (BFS)
BFS explores all 8 neighbors level by level, guaranteeing the first time we reach the bottom-right is the shortest path. Use visited set to avoid revisiting.

| | |
|---|---|
| **Time** | O(N^2) |
| **Space** | O(N^2) |
