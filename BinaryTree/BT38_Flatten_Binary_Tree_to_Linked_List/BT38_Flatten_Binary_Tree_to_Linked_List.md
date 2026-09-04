# BT38 - Flatten Binary Tree to Linked List (LC 114)

## Pattern: Morris-like Threading

## Approach
- **Time:** O(n)
- **Space:** O(1)

For each node with left child, move left subtree's rightmost node's right pointer to current's right child, then move left to right.
