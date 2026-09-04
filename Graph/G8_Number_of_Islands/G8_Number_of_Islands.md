# Number of Islands

**Link:** [LeetCode - Number of Islands](https://leetcode.com/problems/number-of-islands/)

## Pattern
DFS / BFS on 2D Grid (Connected Components)

## Approaches

### Brute Force
Traverse the grid. When a '1' is found, increment count and run DFS/BFS to mark all connected '1's as visited (set to '0').

| | |
|---|---|
| **Time** | O(m * n) |
| **Space** | O(m * n) - recursion stack in worst case |

### Optimized
Same approach — iterate grid, DFS/BFS from each unvisited '1' cell, marking visited cells as '0' to avoid extra space.

| | |
|---|---|
| **Time** | O(m * n) |
| **Space** | O(m * n) - recursion stack worst case |
