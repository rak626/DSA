from typing import Optional

class TreeNode:
    def __init__(self, val=0, left=None, right=None):
        self.val = val
        self.left = left
        self.right = right

class BSTIterator:
    def __init__(self, root: Optional[TreeNode]):
        self.stack = []
        self.push_all(root)
    
    def next(self) -> int:
        node = self.stack.pop()
        self.push_all(node.right)
        return node.val
    
    def hasNext(self) -> bool:
        return bool(self.stack)
    
    def push_all(self, node: Optional[TreeNode]):
        while node:
            self.stack.append(node)
            node = node.left