from typing import List

class TrieNode:
    def __init__(self):
        self.children = [None] * 26

class Solution:
    def countDistinctSubstrings(self, s: str) -> int:
        root = TrieNode()
        count = 0
        
        for start in range(len(s)):
            node = root
            for end in range(start, len(s)):
                idx = ord(s[end]) - ord('a')
                if not node.children[idx]:
                    node.children[idx] = TrieNode()
                    count += 1
                node = node.children[idx]
        
        return count