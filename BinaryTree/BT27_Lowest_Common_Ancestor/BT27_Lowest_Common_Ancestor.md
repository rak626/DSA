# BT27 - Lowest Common Ancestor (LC 236)

## Pattern: Postorder DFS

## Approach
- **Time:** O(n)
- **Space:** O(h)

Recursively search left and right. If both return non-null, current node is LCA.
