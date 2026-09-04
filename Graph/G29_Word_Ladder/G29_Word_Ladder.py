from typing import List
from collections import deque

class Solution:
    def ladderLength(self, beginWord: str, endWord: str, wordList: List[str]) -> int:
        word_set = set(wordList)
        if endWord not in word_set:
            return 0

        queue = deque([beginWord])
        steps = 1

        while queue:
            size = len(queue)
            for _ in range(size):
                word = list(queue.popleft())
                for i in range(len(word)):
                    original = word[i]
                    for c in range(ord('a'), ord('z') + 1):
                        word[i] = chr(c)
                        new_word = "".join(word)
                        if new_word == endWord:
                            return steps + 1
                        if new_word in word_set:
                            queue.append(new_word)
                            word_set.remove(new_word)
                    word[i] = original
            steps += 1

        return 0
