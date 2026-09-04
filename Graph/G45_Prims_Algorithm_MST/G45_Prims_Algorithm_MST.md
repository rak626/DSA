# Prim's Algorithm MST

**Link:** [GFG - Minimum Spanning Tree](https://www.geeksforgeeks.org/problems/minimum-spanning-tree/1)

## Pattern
Prim's Algorithm (Greedy MST using Priority Queue)

## Approaches

### Brute Force
For each unvisited node, scan all edges to find the minimum weight edge connecting a visited node to an unvisited node.

| | |
|---|---|
| **Time** | O(V^2) |
| **Space** | O(V) |

### Optimized (Priority Queue / Min-Heap)
Start from node 0, use a min-heap to always pick the minimum weight edge. Mark visited nodes and skip stale heap entries. Add all edges from newly visited node.

| | |
|---|---|
| **Time** | O((V + E) log V) |
| **Space** | O(V + E) |
