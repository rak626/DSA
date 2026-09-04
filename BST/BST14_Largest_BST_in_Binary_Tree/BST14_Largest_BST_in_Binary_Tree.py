from typing import Optional

class TreeNode:
    def __init__(self, val=0, left=None, right=None):
        self.val = val
        self.left = left
        self.right = right

class Solution:
    def largestBST(self, root: Optional[TreeNode]) -> int:
        self.largest_size = 0
        
        def helper(node):
            if not node:
                return (0, float('inf'), float('-inf'), True)
            
            left = helper(node.left)
            right = helper(node.right)
            
            if (left[3] and right[3] and 
                node.val > left[2] and node.val < right[1]):
                size = left[0] + right[0] + 1
                self.largest_size = max(self.largest_size, size)
                return (size, min(node.val, left[1]), 
                        max(node.val, right[2]), True)
            
            return (left[0] + right[0] + 1, float('-inf'), 
                    float('inf'), False)
        
        helper(root)
        return self.largest_size