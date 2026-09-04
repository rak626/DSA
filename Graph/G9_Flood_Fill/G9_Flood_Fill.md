# Flood Fill

**Link:** [LeetCode - Flood Fill](https://leetcode.com/problems/flood-fill/)

## Pattern
DFS / BFS on 2D Grid

## Approaches

### Brute Force
From the starting pixel, use DFS/BFS to traverse all connected pixels with the same original color and change them to the new color.

| | |
|---|---|
| **Time** | O(m * n) |
| **Space** | O(m * n) - recursion stack |

### Optimized
DFS from (sr, sc). If the cell color matches the original color, change it and recurse on 4 neighbors.

| | |
|---|---|
| **Time** | O(m * n) |
| **Space** | O(m * n) - recursion stack worst case |
