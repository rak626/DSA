from typing import List, Optional

class TreeNode:
    def __init__(self, val=0, left=None, right=None):
        self.val = val
        self.left = left
        self.right = right

class Solution:
    def boundaryTraversal(self, root: Optional[TreeNode]) -> List[int]:
        if not root:
            return []
        
        result = [root.val]
        
        def addLeftBoundary(node):
            while node:
                if node.left or node.right:
                    result.append(node.val)
                node = node.left if node.left else node.right
        
        def addLeaves(node):
            if not node:
                return
            if not node.left and not node.right:
                result.append(node.val)
                return
            addLeaves(node.left)
            addLeaves(node.right)
        
        def addRightBoundary(node):
            stack = []
            while node:
                if node.left or node.right:
                    stack.append(node.val)
                node = node.right if node.right else node.left
            result.extend(reversed(stack))
        
        addLeftBoundary(root.left)
        addLeaves(root.left)
        addLeaves(root.right)
        addRightBoundary(root.right)
        
        return result
