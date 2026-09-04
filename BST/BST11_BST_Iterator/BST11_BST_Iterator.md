# BST11 - BST Iterator (LC 173)

## Pattern: Inorder Iterator with Stack

## Approach
- **Time:** O(1) amortized per next()
- **Space:** O(h)

Maintain stack of left spine. Pop smallest, push right spine.