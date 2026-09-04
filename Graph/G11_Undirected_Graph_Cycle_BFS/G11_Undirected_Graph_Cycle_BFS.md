# Undirected Graph Cycle - BFS

**Link:** [GFG - Detect Cycle in an Undirected Graph](https://www.geeksforgeeks.org/problems/detect-cycle-in-an-undirected-graph/1)

## Pattern
BFS Cycle Detection in Undirected Graph

## Approaches

### Brute Force
For each unvisited node, run BFS. Track parent of each node. If we encounter an already-visited node that is not the parent, a cycle exists.

| | |
|---|---|
| **Time** | O(V + E) |
| **Space** | O(V) |

### Optimized
Use BFS with parent tracking. For each node, explore neighbors. If a neighbor is visited and not the parent, cycle is detected.

| | |
|---|---|
| **Time** | O(V + E) |
| **Space** | O(V) |
