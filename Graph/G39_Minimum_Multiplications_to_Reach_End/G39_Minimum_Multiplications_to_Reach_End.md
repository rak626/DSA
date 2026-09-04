# Minimum Multiplications to Reach End

**Link:** [GFG - Minimum Multiplications to Reach End](https://www.geeksforgeeks.org/problems/minimum-multiplications-to-reach-end/1)

## Pattern
BFS on Modular Graph (states are remainders mod 100000)

## Approaches

### Brute Force
Try all combinations of multiplications, using DFS/recursion to explore all sequences and track minimum steps.

| | |
|---|---|
| **Time** | O(N^steps) |
| **Space** | O(1) |

### Optimized (BFS)
Each node is a value from 0 to 99999. From each value, multiply by each array element mod 100000. BFS guarantees minimum steps to reach each remainder. Stop when we reach end.

| | |
|---|---|
| **Time** | O(100000 * N) where N = arr size |
| **Space** | O(100000) |
