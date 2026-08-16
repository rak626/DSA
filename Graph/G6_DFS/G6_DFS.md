# DFS of Graph

**Link:** [GFG - DFS of Graph](https://www.geeksforgeeks.org/problems/depth-first-traversal-for-a-graph/1)

## Pattern

Graph - Depth First Search (DFS)

## Approach

Start from node `0`, recursively visit all unvisited neighbors before backtracking. Use a visited array to avoid revisiting nodes. This explores as deep as possible along each branch before moving to the next.

## Complexity

| | |
|---|---|
| **Time** | O(V + E) |
| **Space** | O(V) |
