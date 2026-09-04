# Word Ladder

**Link:** [LeetCode - Word Ladder](https://leetcode.com/problems/word-ladder/)

## Pattern
BFS Shortest Path on Word Graph

## Approaches

### Brute Force
For each word, try changing each character to all 26 letters and check if the new word is in the word set. BFS level by level.

| | |
|---|---|
| **Time** | O(26 * L * N * L) |
| **Space** | O(N * L) |

### Optimized
BFS from beginWord. For each word, generate all one-letter variations. If found in wordSet, add to queue with distance+1. Remove visited words from set to avoid cycles.

| | |
|---|---|
| **Time** | O(N * L * 26) where N = wordList size, L = word length |
| **Space** | O(N * L) |
