# Find Eventual Safe States - BFS

**Link:** [LeetCode - Find Eventual Safe States](https://leetcode.com/problems/find-eventual-safe-states/)

## Pattern
Reverse Graph + Topological Sort (Kahn's Algorithm)

## Approaches

### Brute Force
For each node, run DFS and check if any path leads to a cycle.

| | |
|---|---|
| **Time** | O(V * (V + E)) |
| **Space** | O(V) |

### Optimized
Reverse the graph. Nodes with zero out-degree in original graph are terminal nodes (safe). Use Kahn's on reversed graph starting from terminal nodes.

| | |
|---|---|
| **Time** | O(V + E) |
| **Space** | O(V) |
