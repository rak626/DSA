from typing import Optional

class TreeNode:
    def __init__(self, val=0, left=None, right=None):
        self.val = val
        self.left = left
        self.right = right

class Solution:
    def ceil(self, root: Optional[TreeNode], x: int) -> int:
        ceil_val = -1
        while root:
            if root.val == x:
                return root.val
            if x < root.val:
                ceil_val = root.val
                root = root.left
            else:
                root = root.right
        return ceil_val
