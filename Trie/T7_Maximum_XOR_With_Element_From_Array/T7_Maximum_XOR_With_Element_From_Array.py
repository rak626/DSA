from typing import List

class BitTrieNode:
    def __init__(self):
        self.children = [None, None]

class Solution:
    def maximizeXor(self, nums: List[int], queries: List[List[int]]) -> List[int]:
        nums.sort()
        
        order = sorted(range(len(queries)), key=lambda i: queries[i][1])
        
        root = BitTrieNode()
        
        def insert(num):
            node = root
            for i in range(31, -1, -1):
                bit = (num >> i) & 1
                if not node.children[bit]:
                    node.children[bit] = BitTrieNode()
                node = node.children[bit]
        
        def query_max_xor(num):
            node = root
            result = 0
            for i in range(31, -1, -1):
                bit = (num >> i) & 1
                wanted = 1 - bit
                if node.children[wanted]:
                    result |= (1 << i)
                    node = node.children[wanted]
                else:
                    node = node.children[bit]
            return result
        
        result = [0] * len(queries)
        idx = 0
        
        for qi in order:
            x, limit = queries[qi]
            while idx < len(nums) and nums[idx] <= limit:
                insert(nums[idx])
                idx += 1
            
            if not root.children[0] and not root.children[1]:
                result[qi] = -1
            else:
                result[qi] = query_max_xor(x)
        
        return result