# Undirected Graph Cycle - DFS

**Link:** [GFG - Detect Cycle in an Undirected Graph](https://www.geeksforgeeks.org/problems/detect-cycle-in-an-undirected-graph/1)

## Pattern
DFS Cycle Detection in Undirected Graph

## Approaches

### Brute Force
For each unvisited node, run DFS with parent tracking. If DFS encounters an already-visited node that is not the parent, a cycle exists.

| | |
|---|---|
| **Time** | O(V + E) |
| **Space** | O(V) |

### Optimized
Recursive DFS: for each neighbor, if not visited recurse; if visited and not parent, cycle found.

| | |
|---|---|
| **Time** | O(V + E) |
| **Space** | O(V) |
