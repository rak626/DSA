# Cheapest Flights Within K Stops

**Link:** [LeetCode - Cheapest Flights Within K Stops](https://leetcode.com/problems/cheapest-flights-within-k-stops/)

## Pattern
BFS with Level-by-Level Expansion (Modified Dijkstra with K constraint)

## Approaches

### Brute Force
Try all possible paths from src to dst using DFS, track paths with at most K stops and find minimum cost.

| | |
|---|---|
| **Time** | O(N^K) |
| **Space** | O(K) |

### Optimized (BFS / Bellman-Ford variant)
Use BFS expanding level by level (each level = one stop). Track minimum cost to each node, only update if a cheaper path with fewer or equal stops is found. Process exactly K+1 levels.

| | |
|---|---|
| **Time** | O(K * (V + E)) |
| **Space** | O(V + E) |
