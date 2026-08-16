# Making A Large Island

**Link:** [LeetCode 827 - Making A Large Island](https://leetcode.com/problems/making-a-large-island/)

## Pattern

Disjoint Set / Union-Find

## Approach

First, union all adjacent `1`s into islands using DSU with size tracking. Then, for each `0` in the grid, check its 4 neighbors — collect unique island roots and sum their sizes (plus 1 for the flipped cell). The maximum sum across all `0`s is the answer.

## Complexity

| | |
|---|---|
| **Time** | O(n^2 * α(n^2)) |
| **Space** | O(n^2) |
