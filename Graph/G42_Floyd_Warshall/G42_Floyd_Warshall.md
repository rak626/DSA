# Floyd Warshall

**Link:** [GFG - Implementing Floyd Warshall Algorithm](https://www.geeksforgeeks.org/problems/implementing-floyd-warshall-algorithm/1)

## Pattern
Floyd-Warshall Algorithm (All-Pairs Shortest Path via Dynamic Programming)

## Approaches

### Brute Force
Run Dijkstra or Bellman-Ford from each source node to find shortest paths to all other nodes.

| | |
|---|---|
| **Time** | O(V * (V + E) log V) with Dijkstra |
| **Space** | O(V^2) |

### Optimized (Floyd-Warshall DP)
Use 3 nested loops: for each intermediate node k, check if path i -> k -> j is shorter than i -> j. Runs in O(V^3) with O(V^2) space.

| | |
|---|---|
| **Time** | O(V^3) |
| **Space** | O(V^2) |
