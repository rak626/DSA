# Shortest Job First

**Link:** [GFG - Shortest Job First](https://www.geeksforgeeks.org/problems/shortest-job-first/1)

## Pattern
Greedy (Sort by Burst Time)

## Approaches

### Brute Force
For each process, find the one with minimum burst time among remaining processes using selection sort approach.

| | |
|---|---|
| **Time** | O(n^2) |
| **Space** | O(1) |

### Optimized
Sort the burst times. Calculate cumulative wait time: each process waits for sum of all previous burst times. Average wait = total wait / n.

| | |
|---|---|
| **Time** | O(n log n) |
| **Space** | O(1) |
