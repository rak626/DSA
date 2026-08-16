# Kruskal's Algorithm (Minimum Spanning Tree)

**Link:** [GFG - Minimum Spanning Tree](https://www.geeksforgeeks.org/problems/minimum-spanning-tree/1)

## Pattern

Greedy + Disjoint Set

## Approach

Sort all edges by weight in ascending order. Iterate through sorted edges and add an edge to the MST only if it connects two different components (checked using Disjoint Set). Stop when we have `V - 1` edges or all edges are processed.

## Complexity

| | |
|---|---|
| **Time** | O(E log E) |
| **Space** | O(V) |
