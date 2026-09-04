# BT3 - Binary Tree Postorder Traversal (LC 145)

## Pattern: Two Stack / Reverse Preorder

## Approaches

### 1. Two Stack
- **Time:** O(n)
- **Space:** O(n)

Stack1 does reverse preorder (root-right-left), Stack2 reverses to get left-right-root.

### 2. One Stack (Complex)
- **Time:** O(n)
- **Space:** O(h)

Track previous node to decide when to add to result.
