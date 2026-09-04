# Number of Enclaves

**Link:** [LeetCode - Number of Enclaves](https://leetcode.com/problems/number-of-enclaves/)

## Pattern
DFS/BFS from Border

## Approaches

### Brute Force
For each land cell, run DFS/BFS to check if it reaches a border. Count cells that don't.

| | |
|---|---|
| **Time** | O((m * n)^2) |
| **Space** | O(m * n) |

### Optimized
DFS/BFS from all border land cells, marking them visited. Count remaining unvisited land cells.

| | |
|---|---|
| **Time** | O(m * n) |
| **Space** | O(m * n) |
