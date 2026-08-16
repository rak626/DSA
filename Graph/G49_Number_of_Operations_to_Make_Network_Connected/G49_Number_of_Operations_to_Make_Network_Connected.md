# Number of Operations to Make Network Connected

**Link:** [LeetCode 1319 - Number of Operations to Make Network Connected](https://leetcode.com/problems/number-of-operations-to-make-network-connected/)

## Pattern

Disjoint Set / Union-Find

## Approach

First check if there are at least `n - 1` cables (otherwise it's impossible). Use a Disjoint Set to merge all connected computers. The number of operations needed is the number of connected components minus 1, since each extra cable can connect two components.

## Complexity

| | |
|---|---|
| **Time** | O(n + E * α(n)) |
| **Space** | O(n) |
