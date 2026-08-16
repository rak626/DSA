# Articulation Points (Tarjan's Algorithm)

**Link:** [GFG - Articulation Point - I](https://www.geeksforgeeks.org/problems/articulation-point-1/1)

## Pattern

Graph - Tarjan's Algorithm (Articulation Points)

## Approach

Run DFS and track `tin` and `low` for each node. A node `u` is an articulation point if: (1) it's not the root and has a child `v` where `low[v] >= tin[u]`, or (2) it's the root and has more than one child in the DFS tree. Removing it disconnects the graph.

## Complexity

| | |
|---|---|
| **Time** | O(V + E) |
| **Space** | O(V + E) |
