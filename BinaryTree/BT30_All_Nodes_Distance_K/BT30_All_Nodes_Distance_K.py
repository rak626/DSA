from typing import List, Optional
from collections import deque

class TreeNode:
    def __init__(self, val=0, left=None, right=None):
        self.val = val
        self.left = left
        self.right = right

class Solution:
    def distanceK(self, root: Optional[TreeNode], target: Optional[TreeNode], k: int) -> List[int]:
        if not root:
            return []
        
        parent = {}
        
        def build_parent_map(node, par):
            if not node:
                return
            parent[node] = par
            build_parent_map(node.left, node)
            build_parent_map(node.right, node)
        
        build_parent_map(root, None)
        
        queue = deque([target])
        visited = {target}
        distance = 0
        
        while queue:
            if distance == k:
                return [node.val for node in queue]
            for _ in range(len(queue)):
                node = queue.popleft()
                for neighbor in [node.left, node.right, parent.get(node)]:
                    if neighbor and neighbor not in visited:
                        queue.append(neighbor)
                        visited.add(neighbor)
            distance += 1
        
        return []
