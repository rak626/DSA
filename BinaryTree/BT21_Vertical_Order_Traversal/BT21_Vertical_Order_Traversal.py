from typing import List, Optional
from collections import deque
from sortedcontainers import SortedDict

class TreeNode:
    def __init__(self, val=0, left=None, right=None):
        self.val = val
        self.left = left
        self.right = right

class Solution:
    def verticalTraversal(self, root: Optional[TreeNode]) -> List[List[int]]:
        if not root:
            return []
        
        col_map = {}
        queue = deque([(root, 0, 0)])
        
        while queue:
            node, row, col = queue.popleft()
            
            if col not in col_map:
                col_map[col] = {}
            if row not in col_map[col]:
                col_map[col][row] = []
            col_map[col][row].append(node.val)
            
            if node.left:
                queue.append((node.left, row + 1, col - 1))
            if node.right:
                queue.append((node.right, row + 1, col + 1))
        
        result = []
        for col in sorted(col_map.keys()):
            col_vals = []
            for row in sorted(col_map[col].keys()):
                col_vals.extend(sorted(col_map[col][row]))
            result.append(col_vals)
        
        return result
