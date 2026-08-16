# Number of Provinces

**Link:** [LeetCode 547 - Number of Provinces](https://leetcode.com/problems/number-of-provinces/)

## Pattern

Disjoint Set / Union-Find

## Approach

Use a Disjoint Set to group connected cities. Iterate through the adjacency matrix and union pairs where `isConnected[i][j] == 1`. The number of provinces equals the number of nodes whose parent is itself (i.e., root nodes in the DSU).

## Complexity

| | |
|---|---|
| **Time** | O(n^2 * α(n)) |
| **Space** | O(n) |
