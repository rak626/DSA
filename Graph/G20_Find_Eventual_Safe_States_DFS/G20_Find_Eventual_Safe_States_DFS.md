# Find Eventual Safe States - DFS

**Link:** [LeetCode - Find Eventual Safe States](https://leetcode.com/problems/find-eventual-safe-states/)

## Pattern
DFS with Cycle Detection (Terminal/Unsafe/Safe States)

## Approaches

### Brute Force
For each node, run DFS/BFS and check if any path leads to a cycle. If not, it's a safe state.

| | |
|---|---|
| **Time** | O(V * (V + E)) |
| **Space** | O(V) |

### Optimized
Three-state DFS: 0 = unvisited, 1 = safe, 2 = unsafe. If DFS from a node reaches an unsafe node or detects a cycle, mark it unsafe. Safe nodes are those with state 1.

| | |
|---|---|
| **Time** | O(V + E) |
| **Space** | O(V) |
