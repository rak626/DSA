from typing import List

class BitTrieNode:
    def __init__(self):
        self.children = [None, None]

class BitPrerequisites:
    def __init__(self):
        self.root = BitTrieNode()
    
    def insert(self, num: int) -> None:
        node = self.root
        for i in range(31, -1, -1):
            bit = (num >> i) & 1
            if not node.children[bit]:
                node.children[bit] = BitTrieNode()
            node = node.children[bit]
    
    def maxXor(self, num: int) -> int:
        node = self.root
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