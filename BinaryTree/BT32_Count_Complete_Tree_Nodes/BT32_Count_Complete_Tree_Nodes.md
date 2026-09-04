# BT32 - Count Complete Tree Nodes (LC 222)

## Pattern: Complete Tree Property

## Approach
- **Time:** O(log^2 n)
- **Space:** O(log n)

If subtree is perfect (equal heights), count via formula 2^h - 1. Otherwise recurse.
