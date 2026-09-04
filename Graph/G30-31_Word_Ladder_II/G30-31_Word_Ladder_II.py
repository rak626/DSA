from collections import defaultdict, deque
from typing import List


class Solution:
    def findLadders(self, beginWord: str, endWord: str, wordList: List[str]) -> List[List[str]]:
        word_set = set(wordList)
        if endWord not in word_set:
            return []

        adj = defaultdict(list)
        distance = {beginWord: 0}
        queue = deque([beginWord])
        found = False

        while queue and not found:
            size = len(queue)
            for _ in range(size):
                word = queue.popleft()
                d = distance[word]
                chars = list(word)
                for i in range(len(chars)):
                    original = chars[i]
                    for c in 'abcdefghijklmnopqrstuvwxyz':
                        if c == original:
                            continue
                        chars[i] = c
                        new_word = ''.join(chars)
                        if new_word in word_set:
                            if new_word not in distance:
                                distance[new_word] = d + 1
                                queue.append(new_word)
                            if distance[new_word] == d + 1:
                                adj[word].append(new_word)
                            if new_word == endWord:
                                found = True
                    chars[i] = original

        result = []
        path = [beginWord]

        def dfs(word: str) -> None:
            if word == endWord:
                result.append(list(path))
                return
            for next_word in adj.get(word, []):
                path.append(next_word)
                dfs(next_word)
                path.pop()

        dfs(beginWord)
        return result
