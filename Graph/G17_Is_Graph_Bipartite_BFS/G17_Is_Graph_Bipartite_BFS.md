# Is Graph Bipartite - BFS

**Link:** [LeetCode - Is Graph Bipartite](https://leetcode.com/problems/is-graph-bipartite/)

## Pattern
Graph Coloring - BFS Bipartite Check

## Approaches

### Brute Force
Try all possible 2-colorings of the graph and check if any is valid.

| | |
|---|---|
| **Time** | O(2^n * n^2) |
| **Space** | O(n) |

### Optimized
BFS with 2-coloring: assign alternating colors (0, 1) to neighbors. If any neighbor has the same color as the current node, graph is not bipartite.

| | |
|---|---|
| **Time** | O(V + E) |
| **Space** | O(V) |
