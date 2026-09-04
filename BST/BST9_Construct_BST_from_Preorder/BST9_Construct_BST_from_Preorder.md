# BST9 - Construct BST from Preorder (LC 1008)

## Pattern: Bound-based Recursive Build

## Approach
- **Time:** O(n)
- **Space:** O(h)

Use a bound parameter to decide when to stop left subtree. Recursively build with upper bound.