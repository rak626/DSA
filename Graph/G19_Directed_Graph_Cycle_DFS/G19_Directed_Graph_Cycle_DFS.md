# Directed Graph Cycle - DFS

**Link:** [GFG - Detect Cycle in a Directed Graph](https://www.geeksforgeeks.org/problems/detect-cycle-in-a-directed-graph/1)

## Pattern
DFS with Recursion Stack Tracking

## Approaches

### Brute Force
Use BFS (Kahn's algorithm) — if topological sort doesn't include all nodes, a cycle exists.

| | |
|---|---|
| **Time** | O(V + E) |
| **Space** | O(V) |

### Optimized
DFS with three states: unvisited, in-recursion-stack, fully-visited. If we reach a node that's in the recursion stack, a cycle exists.

| | |
|---|---|
| **Time** | O(V + E) |
| **Space** | O(V) |
