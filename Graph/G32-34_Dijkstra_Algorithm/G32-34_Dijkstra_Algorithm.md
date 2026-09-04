# Dijkstra Algorithm

**Link:** [GFG - Implementing Dijkstra Set 1](https://www.geeksforgeeks.org/problems/implementing-dijkstra-set-1-adjacency-matrix/1)

## Pattern
Dijkstra's Algorithm (Shortest Path using Min-Heap / Priority Queue)

## Approaches

### Brute Force
For each unvisited node, scan all nodes to find the one with minimum distance. Update neighbors.

| | |
|---|---|
| **Time** | O(V^2) |
| **Space** | O(V) |

### Optimized (Min-Heap / Priority Queue)
Use a min-heap to always process the node with smallest known distance first. Skip stale entries where recorded distance is less than heap distance.

| | |
|---|---|
| **Time** | O((V + E) log V) |
| **Space** | O(V + E) |
