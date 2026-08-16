# Kosaraju's Algorithm (Strongly Connected Components)

**Link:** [GFG - Strongly Connected Components (Kosaraju's Algo)](https://www.geeksforgeeks.org/problems/strongly-connected-components-kosarajus-algo/1)

## Pattern

Graph - Strongly Connected Components (Kosaraju's)

## Approach

Run DFS on the original graph and push nodes to a stack in finishing order. Transpose the graph (reverse all edges), then pop nodes from the stack and run DFS on each unvisited node — each DFS gives one strongly connected component.

## Complexity

| | |
|---|---|
| **Time** | O(V + E) |
| **Space** | O(V + E) |
