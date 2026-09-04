from typing import List, Optional

class TreeNode:
    def __init__(self, val=0, left=None, right=None):
        self.val = val
        self.left = left
        self.right = right

class Solution:
    def oneTraversal(self, root: Optional[TreeNode]) -> List[List[int]]:
        preorder = []
        inorder = []
        postorder = []
        
        if not root:
            return []
        
        stack = [(root, 1)]
        
        while stack:
            node, state = stack.pop()
            
            if state == 1:
                preorder.append(node.val)
                stack.append((node, 2))
                if node.left:
                    stack.append((node.left, 1))
            elif state == 2:
                inorder.append(node.val)
                stack.append((node, 3))
                if node.right:
                    stack.append((node.right, 1))
            else:
                postorder.append(node.val)
        
        return [preorder, inorder, postorder]
