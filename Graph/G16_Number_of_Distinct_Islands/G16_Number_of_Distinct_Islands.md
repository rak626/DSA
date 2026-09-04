# Number of Distinct Islands

**Link:** [GFG - Number of Distinct Islands](https://www.geeksforgeeks.org/problems/number-of-distinct-islands/1)

## Pattern
DFS/BFS + Shape Serialization (Hashing)

## Approaches

### Brute Force
Find each island using DFS/BFS, store the set of coordinates, and compare all pairs for equality.

| | |
|---|---|
| **Time** | O(m * n * m * n) |
| **Space** | O(m * n) |

### Optimized
Find each island using DFS/BFS. Normalize the shape by recording relative positions (subtracting the starting cell's coordinates). Store serialized shapes in a HashSet and return its size.

| | |
|---|---|
| **Time** | O(m * n) |
| **Space** | O(m * n) |
