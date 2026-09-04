# Articulation Points

**Link:** [GFG - Articulation Point - I](https://www.geeksforgeeks.org/problems/articulation-point-1/1)

## Pattern
Tarjan's Algorithm (DFS-based finding of articulation points / cut vertices)

## Approaches

### Brute Force
For each node, remove it and run DFS/BFS to check if the graph becomes disconnected. If yes, it's an articulation point.

| | |
|---|---|
| **Time** | O(V * (V + E)) |
| **Space** | O(V + E) |

### Optimized (Tarjan's Algorithm)
Single DFS pass tracking `tin` (discovery time) and `low` (lowest reachable ancestor). A node is an articulation point if:
- It's root with >1 DFS children, OR
- It has a child with `low[child] >= tin[node]`

| | |
|---|---|
| **Time** | O(V + E) |
| **Space** | O(V + E) |
