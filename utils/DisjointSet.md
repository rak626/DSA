# Disjoint Set (Union-Find)

## Pattern

Data Structure - Disjoint Set / Union-Find

## Approach

A utility class that maintains a `parent` array with path compression in `find()` and union by rank for merging. Supports near O(1) amortized `find`, `union`, and `connected` operations. Used by other graph problems like Kruskal's MST, Number of Provinces, Accounts Merge, etc.

## Complexity

| | |
|---|---|
| **Time** | O(α(n)) amortized per operation |
| **Space** | O(n) |
