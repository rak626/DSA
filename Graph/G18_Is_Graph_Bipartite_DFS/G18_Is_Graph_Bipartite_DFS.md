# Is Graph Bipartite - DFS

**Link:** [LeetCode - Is Graph Bipartite](https://leetcode.com/problems/is-graph-bipartite/)

## Pattern
Graph Coloring - DFS Bipartite Check

## Approaches

### Brute Force
Try all possible 2-colorings of the graph and check if any is valid.

| | |
|---|---|
| **Time** | O(2^n * n^2) |
| **Space** | O(n) |

### Optimized
DFS with 2-coloring: recursively assign alternating colors. If any neighbor has the same color, graph is not bipartite.

| | |
|---|---|
| **Time** | O(V + E) |
| **Space** | O(V) |
