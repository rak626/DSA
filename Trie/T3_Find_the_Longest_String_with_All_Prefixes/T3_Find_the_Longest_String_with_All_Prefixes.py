from typing import List

class TrieNode:
    def __init__(self):
        self.children = [None] * 26
        self.is_end = False

class Solution:
    def longestString(self, words: List[str]) -> str:
        self.root = TrieNode()
        for word in words:
            self.insert(word)
        
        result = ""
        for word in words:
            if self.has_all_prefixes(word) and len(word) > len(result):
                result = word
        
        return result
    
    def insert(self, word: str) -> None:
        node = self.root
        for c in word:
            idx = ord(c) - ord('a')
            if not node.children[idx]:
                node.children[idx] = TrieNode()
            node = node.children[idx]
        node.is_end = True
    
    def has_all_prefixes(self, word: str) -> bool:
        node = self.root
        for c in word:
            idx = ord(c) - ord('a')
            node = node.children[idx]
            if not node.is_end:
                return False
        return True