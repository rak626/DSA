from typing import Optional

class TreeNode:
    def __init__(self, val=0, left=None, right=None):
        self.val = val
        self.left = left
        self.right = right

class Solution:
    def childrenSumTree(self, root: Optional[TreeNode]) -> None:
        if not root:
            return
        
        if root.left and root.right:
            total = root.left.val + root.right.val
            if total > root.val:
                root.val = total
            else:
                if root.left:
                    root.left.val = root.val - (root.right.val if root.right else 0)
                if root.right:
                    root.right.val = root.val - (root.left.val if root.left else 0)
        elif root.left:
            if root.left.val > root.val:
                root.val = root.left.val
            else:
                root.left.val = root.val
        elif root.right:
            if root.right.val > root.val:
                root.val = root.right.val
            else:
                root.right.val = root.val
        
        self.childrenSumTree(root.left)
        self.childrenSumTree(root.right)
        
        total = 0
        if root.left:
            total += root.left.val
        if root.right:
            total += root.right.val
        if total > 0:
            root.val = total
