# Surrounded Regions

**Link:** [LeetCode - Surrounded Regions](https://leetcode.com/problems/surrounded-regions/)

## Pattern
DFS/BFS from Border - Boundary Traversal

## Approaches

### Brute Force
For each 'O', run DFS/BFS to check if it's connected to a border 'O'. If not, flip it to 'X'.

| | |
|---|---|
| **Time** | O((m * n)^2) |
| **Space** | O(m * n) |

### Optimized
DFS/BFS from all border 'O' cells, marking them safe (e.g., 'S'). Then flip all remaining 'O' to 'X' and 'S' back to 'O'.

| | |
|---|---|
| **Time** | O(m * n) |
| **Space** | O(m * n) |
