from typing import List, Optional

class TreeNode:
    def __init__(self, val=0, left=None, right=None):
        self.val = val
        self.left = left
        self.right = right

class Solution:
    def buildTree(self, inorder: List[int], postorder: List[int]) -> Optional[TreeNode]:
        inorder_map = {val: i for i, val in enumerate(inorder)}
        postorder_index = [len(postorder) - 1]
        
        def build(left, right):
            if left > right:
                return None
            
            root_val = postorder[postorder_index[0]]
            postorder_index[0] -= 1
            root = TreeNode(root_val)
            
            mid = inorder_map[root_val]
            
            root.right = build(mid + 1, right)
            root.left = build(left, mid - 1)
            
            return root
        
        return build(0, len(inorder) - 1)
