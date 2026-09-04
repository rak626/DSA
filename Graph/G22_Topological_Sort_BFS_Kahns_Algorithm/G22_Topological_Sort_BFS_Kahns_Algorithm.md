# Topological Sort - BFS (Kahn's Algorithm)

**Link:** [GFG - Topological Sort](https://www.geeksforgeeks.org/problems/topological-sort/1)

## Pattern
Kahn's Algorithm (BFS-based Topological Sort)

## Approaches

### Brute Force
Find a node with no incoming edges, add it to the result, remove it and its edges. Repeat.

| | |
|---|---|
| **Time** | O(V^2) |
| **Space** | O(V) |

### Optimized
Compute in-degrees. Enqueue all zero in-degree nodes. Process queue: dequeue a node, add to result, reduce in-degrees of neighbors, enqueue if in-degree becomes 0.

| | |
|---|---|
| **Time** | O(V + E) |
| **Space** | O(V) |
