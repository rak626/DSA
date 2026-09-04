# Shortest Path in Unweighted Graph

**Link:** [GFG - Shortest Path in Undirected Graph Having Unit Distance](https://www.geeksforgeeks.org/problems/shortest-path-in-undirected-graph-having-unit-distance/1)

## Pattern
BFS Shortest Path (Unit Weight)

## Approaches

### Brute Force
Use DFS from source to find all paths and return the shortest.

| | |
|---|---|
| **Time** | O(V!) |
| **Space** | O(V) |

### Optimized
BFS from source node. BFS naturally finds shortest path in unweighted graphs. Track distances and parent to reconstruct path.

| | |
|---|---|
| **Time** | O(V + E) |
| **Space** | O(V) |
