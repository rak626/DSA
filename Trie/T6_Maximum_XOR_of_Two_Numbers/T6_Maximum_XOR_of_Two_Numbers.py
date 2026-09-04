from typing import List

class BitTrieNode:
    def __init__(self):
        self.children = [None, None]

class Solution:
    def findMaximumXOR(self, nums: List[int]) -> int:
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
        
        for num in nums:
            insert(num)
        
        max_xor = 0
        for num in nums:
            max_xor = max(max_xor, query_max_xor(num))
        
        return max_xor