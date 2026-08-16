# Tarjan's Algorithm (Bridge Detection)

**Link:** [GFG - Bridge Edge in a Graph](https://www.geeksforgeeks.org/problems/bridge-edge-in-a-graph/1)

## Pattern

Graph - Tarjan's Algorithm (Bridges)

## Approach

Run DFS and track `tin` (discovery time) and `low` (earliest reachable time) for each node. An edge `(u, v)` is a bridge if `low[v] > tin[u]`, meaning there's no back edge from `v` or its subtree that can reach `u` or above. Check if the given edge `(c, d)` is among the bridges found.

## Complexity

| | |
|---|---|
| **Time** | O(V + E) |
| **Space** | O(V + E) |
