from typing import List, Optional
from collections import deque

class TreeNode:
    def __init__(self, val=0, left=None, right=None):
        self.val = val
        self.left = left
        self.right = right

class Solution:
    def topView(self, root: Optional[TreeNode]) -> List[int]:
        if not root:
            return []
        
        col_map = {}
        queue = deque([(root, 0)])
        
        while queue:
            node, col = queue.popleft()
            
            if col not in col_map:
                col_map[col] = node.val
            
            if node.left:
                queue.append((node.left, col - 1))
            if node.right:
                queue.append((node.right, col + 1))
        
        return [col_map[k] for k in sorted(col_map.keys())]
