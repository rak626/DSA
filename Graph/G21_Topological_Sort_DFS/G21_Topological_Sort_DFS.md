# Topological Sort - DFS

**Link:** [GFG - Topological Sort](https://www.geeksforgeeks.org/problems/topological-sort/1)

## Pattern
DFS-based Topological Sorting

## Approaches

### Brute Force
Find a node with no incoming edges, add it to the result, remove it and its edges. Repeat.

| | |
|---|---|
| **Time** | O(V^2) |
| **Space** | O(V) |

### Optimized
DFS: visit all neighbors first, then push current node to a stack/list. Reverse the result for topological order.

| | |
|---|---|
| **Time** | O(V + E) |
| **Space** | O(V) |
