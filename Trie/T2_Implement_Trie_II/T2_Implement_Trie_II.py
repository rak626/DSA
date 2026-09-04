from typing import List

class TrieNode:
    def __init__(self):
        self.children = [None] * 26
        self.count = 0
        self.end_count = 0

class Trie:
    def __init__(self):
        self.root = TrieNode()
    
    def insert(self, word: str) -> None:
        node = self.root
        for c in word:
            idx = ord(c) - ord('a')
            if not node.children[idx]:
                node.children[idx] = TrieNode()
            node = node.children[idx]
            node.count += 1
        node.end_count += 1
    
    def countWordsEqualTo(self, word: str) -> int:
        node = self.root
        for c in word:
            idx = ord(c) - ord('a')
            if not node.children[idx]:
                return 0
            node = node.children[idx]
        return node.end_count
    
    def countWordsStartingWith(self, prefix: str) -> int:
        node = self.root
        for c in prefix:
            idx = ord(c) - ord('a')
            if not node.children[idx]:
                return 0
            node = node.children[idx]
        return node.count
    
    def erase(self, word: str) -> None:
        node = self.root
        for c in word:
            idx = ord(c) - ord('a')
            node = node.children[idx]
            node.count -= 1
        node.end_count -= 1