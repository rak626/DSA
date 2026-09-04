# BT1 - Binary Tree Preorder Traversal (LC 144)

## Pattern: Stack-based Traversal

## Approaches

### 1. Iterative (Stack)
- **Time:** O(n)
- **Space:** O(h) where h is height of tree

Push root to stack. Pop, add to result, push right then left (so left is processed first).

### 2. Recursive
- **Time:** O(n)
- **Space:** O(h) recursion stack

Visit node, recursively traverse left, then right.
