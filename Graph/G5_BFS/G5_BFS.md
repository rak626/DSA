# BFS of Graph

**Link:** [GFG - BFS Traversal of Graph](https://www.geeksforgeeks.org/problems/bfs-traversal-of-graph/1)

## Pattern

Graph - Breadth First Search (BFS)

## Approach

Start from node `0`, use a queue to explore nodes level by level. Mark each node as visited when it's enqueued (not when dequeued) to avoid duplicates. This gives the BFS traversal order of the graph.

## Complexity

| | |
|---|---|
| **Time** | O(V + E) |
| **Space** | O(V) |
