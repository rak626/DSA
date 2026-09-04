# Bellman Ford

**Link:** [GFG - Distance from the Source Bellman Ford Algorithm](https://www.geeksforgeeks.org/problems/distance-from-the-source-bellman-ford-algorithm/1)

## Pattern
Bellman-Ford Algorithm (Shortest path with negative weights)

## Approaches

### Brute Force
Try all possible paths using DFS, handle negative cycles by checking for infinite relaxation.

| | |
|---|---|
| **Time** | O(V!) |
| **Space** | O(V) |

### Optimized (Bellman-Ford)
Relax all edges V-1 times. On each pass, update shortest distances. After V-1 passes, check one more time for negative cycles. Works with negative edge weights.

| | |
|---|---|
| **Time** | O(V * E) |
| **Space** | O(V) |
