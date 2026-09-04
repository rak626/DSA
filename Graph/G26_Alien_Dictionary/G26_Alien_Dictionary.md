# Alien Dictionary

**Link:** [GFG - Alien Dictionary](https://www.geeksforgeeks.org/problems/alien-dictionary/1)

## Pattern
Topological Sort (Graph from ordering constraints)

## Approaches

### Brute Force
Compare all pairs of adjacent words to find character ordering, then use DFS for topological sort.

| | |
|---|---|
| **Time** | O(N * L + K^2) |
| **Space** | O(K) |

### Optimized
Build graph from adjacent word comparisons: find first differing character and add edge. Use Kahn's algorithm for topological sort to get the character order.

| | |
|---|---|
| **Time** | O(N * L + K) |
| **Space** | O(K) |
