# Most Stones Removed with Same Row or Column

**Link:** [LeetCode - Most Stones Removed with Same Row or Column](https://leetcode.com/problems/most-stones-removed-with-same-row-or-column/)

## Pattern
Disjoint Set Union (DSU) - Group stones that share row or column into connected components

## Approaches

### Brute Force
Use DFS/BFS to find connected components where stones are connected if they share a row or column. Maximum removals = total stones - number of components.

| | |
|---|---|
| **Time** | O(N^2) |
| **Space** | O(N^2) |

### Optimized (DSU)
Map row coordinates to column coordinates using offset. Union stones that share same row or column. Answer = total stones - number of unique roots.

| | |
|---|---|
| **Time** | O(N * alpha(N)) |
| **Space** | O(maxCoord) |
