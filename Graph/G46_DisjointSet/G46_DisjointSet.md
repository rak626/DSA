# Disjoint Set (Union-Find)

**Link:** [GFG - Disjoint Set (Union-Find)](https://www.geeksforgeeks.org/problems/disjoint-set-union-find/1)

## Pattern

Data Structure - Disjoint Set / Union-Find

## Approach

Maintain a `parent` array where each node points to itself initially. The `find` operation uses path compression to flatten the tree. The `union` operation merges two sets by rank to keep the tree balanced. This allows near O(1) amortized time for both operations.

## Complexity

| | |
|---|---|
| **Time** | O(α(n)) amortized per operation (α = inverse Ackermann) |
| **Space** | O(n) |
