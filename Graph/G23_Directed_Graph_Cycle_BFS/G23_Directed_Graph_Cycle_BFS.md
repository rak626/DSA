# Directed Graph Cycle - BFS (Kahn's Algorithm)

**Link:** [GFG - Detect Cycle in a Directed Graph](https://www.geeksforgeeks.org/problems/detect-cycle-in-a-directed-graph/1)

## Pattern
Kahn's Algorithm for Cycle Detection in Directed Graph

## Approaches

### Brute Force
DFS with recursion stack tracking to detect back edges.

| | |
|---|---|
| **Time** | O(V + E) |
| **Space** | O(V) |

### Optimized
Kahn's algorithm: if the topological sort doesn't include all nodes, a cycle exists (nodes with non-zero in-degree remain).

| | |
|---|---|
| **Time** | O(V + E) |
| **Space** | O(V) |
