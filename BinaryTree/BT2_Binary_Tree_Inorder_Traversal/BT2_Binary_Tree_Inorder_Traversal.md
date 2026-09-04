# BT2 - Binary Tree Inorder Traversal (LC 94)

## Pattern: Stack-based Traversal

## Approaches

### 1. Iterative (Stack)
- **Time:** O(n)
- **Space:** O(h)

Go left as far as possible, pop and visit, then go right.

### 2. Recursive
- **Time:** O(n)
- **Space:** O(h) recursion stack

Traverse left, visit node, traverse right.
