# Number of Islands II (Online Queries)

**Link:** [LeetCode 305 - Number of Islands II](https://leetcode.com/problems/number-of-islands-ii/)

## Pattern

Disjoint Set + Online Queries

## Approach

Process each land position one by one. When a new land cell is added, increment the island count and check its 4 neighbors — if a neighbor is already land, union them and decrement the count. Flatten the 2D grid to 1D indices for DSU operations.

## Complexity

| | |
|---|---|
| **Time** | O(K * α(N*M)) where K = number of positions |
| **Space** | O(N * M) |
