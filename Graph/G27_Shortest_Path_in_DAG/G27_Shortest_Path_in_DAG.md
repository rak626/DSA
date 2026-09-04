# Shortest Path in DAG

**Link:** [GFG - Shortest Path in Undirected Graph](https://www.geeksforgeeks.org/problems/shortest-path-in-undirected-graph/1)

## Pattern
Topological Sort + Relaxation (DAG Shortest Path)

## Approaches

### Brute Force
Use Bellman-Ford algorithm for shortest path from source.

| | |
|---|---|
| **Time** | O(V * E) |
| **Space** | O(V) |

### Optimized
Topological sort the DAG, then relax edges in topological order. This guarantees shortest paths since all predecessors are processed before a node.

| | |
|---|---|
| **Time** | O(V + E) |
| **Space** | O(V) |
