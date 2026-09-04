# Shortest Path in Undirected Graph

**Link:** [GFG - Shortest Path in Undirected Graph Having Unit Distance](https://www.geeksforgeeks.org/problems/shortest-path-in-undirected-graph-having-unit-distance/1)

## Pattern
BFS (Breadth-First Search for shortest path in unweighted/unit-weight graph)

## Approaches

### Brute Force
Use DFS from source to all nodes, track minimum distance to each node by exploring all paths.

| | |
|---|---|
| **Time** | O(V * (V + E)) |
| **Space** | O(V) |

### Optimized (BFS)
Since all edge weights are equal, BFS from source node guarantees shortest path. Use a dist array initialized to infinity, update when a shorter path is found.

| | |
|---|---|
| **Time** | O(V + E) |
| **Space** | O(V) |
