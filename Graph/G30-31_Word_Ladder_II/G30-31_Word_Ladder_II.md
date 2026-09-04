# Word Ladder II

**Link:** [LeetCode - Word Ladder II](https://leetcode.com/problems/word-ladder-ii/)

## Pattern
BFS + DFS (BFS to build adjacency of shortest paths, DFS to enumerate all shortest transformation sequences)

## Approaches

### Brute Force
Try all possible sequences of word transformations using DFS. For each sequence, check if each adjacent pair differs by one character and exists in the word list.

| | |
|---|---|
| **Time** | O(N * 26^L * N) where N = wordList size, L = word length |
| **Space** | O(N * L) for recursion stack and path storage |

### Optimized (BFS + DFS)
First run BFS from beginWord level by level, building an adjacency map of shortest paths (each word maps to words at the next level). Then DFS from beginWord to endWord using only the BFS adjacency to enumerate all shortest paths.

| | |
|---|---|
| **Time** | O(N * L * 26) for BFS + O(N * L) for DFS path enumeration |
| **Space** | O(N * L) for adjacency map and paths |
