from typing import Optional, Tuple

class TreeNode:
    def __init__(self, val=0, left=None, right=None):
        self.val = val
        self.left = left
        self.right = right

class Solution:
    def predecessorSuccessor(self, root: Optional[TreeNode], key: int) -> Tuple[int, int]:
        pre = -1
        succ = -1
        curr = root
        
        while curr:
            if curr.val <= key:
                curr = curr.right
            else:
                succ = curr.val
                curr = curr.left
        
        curr = root
        while curr:
            if curr.val >= key:
                curr = curr.left
            else:
                pre = curr.val
                curr = curr.right
        
        return pre, succ