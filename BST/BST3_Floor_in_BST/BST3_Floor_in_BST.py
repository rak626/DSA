from typing import Optional

class TreeNode:
    def __init__(self, val=0, left=None, right=None):
        self.val = val
        self.left = left
        self.right = right

class Solution:
    def floor(self, root: Optional[TreeNode], x: int) -> int:
        floor_val = -1
        while root:
            if root.val == x:
                return root.val
            if x < root.val:
                root = root.left
            else:
                floor_val = root.val
                root = root.right
        return floor_val
