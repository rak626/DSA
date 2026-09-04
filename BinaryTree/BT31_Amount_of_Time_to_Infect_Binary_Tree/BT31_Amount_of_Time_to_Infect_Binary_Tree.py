from typing import Optional
from collections import deque

class TreeNode:
    def __init__(self, val=0, left=None, right=None):
        self.val = val
        self.left = left
        self.right = right

class Solution:
    def amountOfTime(self, root: Optional[TreeNode], start: int) -> int:
        parent = {}
        start_node = None
        
        def build_parent_map(node, par):
            nonlocal start_node
            if not node:
                return
            if node.val == start:
                start_node = node
            parent[node] = par
            build_parent_map(node.left, node)
            build_parent_map(node.right, node)
        
        build_parent_map(root, None)
        
        queue = deque([start_node])
        visited = {start_node}
        time = -1
        
        while queue:
            for _ in range(len(queue)):
                node = queue.popleft()
                for neighbor in [node.left, node.right, parent.get(node)]:
                    if neighbor and neighbor not in visited:
                        queue.append(neighbor)
                        visited.add(neighbor)
            time += 1
        
        return time
