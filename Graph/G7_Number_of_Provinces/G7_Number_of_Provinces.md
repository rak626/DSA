# Number of Provinces

**Link:** [LeetCode - Number of Provinces](https://leetcode.com/problems/number-of-provinces/)

## Pattern
DFS / BFS on Adjacency Matrix (Connected Components)

## Approaches

### Brute Force
Use a visited array and for each unvisited node, run DFS/BFS to mark all reachable nodes as visited. Increment count for each new DFS/BFS call.

| | |
|---|---|
| **Time** | O(n^2) |
| **Space** | O(n) |

### Optimized
Iterate through each node. If not visited, start DFS/BFS from it, visiting all directly connected nodes. Count the number of such DFS/BFS calls which equals the number of provinces (connected components).

| | |
|---|---|
| **Time** | O(n^2) |
| **Space** | O(n) |
