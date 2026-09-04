# BT17 - Binary Tree Maximum Path Sum (LC 124)

## Pattern: DFS with Path Consideration

## Approach
- **Time:** O(n)
- **Space:** O(h)

At each node, consider path through node (left + node + right) and return max single branch to parent.
