# Job Sequencing Problem

**Link:** [GFG - Job Sequencing Problem](https://www.geeksforgeeks.org/problems/job-sequencing-problem-1587115620/1)

## Pattern
Greedy (Sort by Profit + Disjoint Set / Slot Filling)

## Approaches

### Brute Force
Try all permutations of jobs and find the arrangement with maximum profit that respects deadlines.

| | |
|---|---|
| **Time** | O(n!) |
| **Space** | O(n) |

### Optimized (Slot Filling)
Sort jobs by profit descending. For each job, try to place it in the latest available slot before its deadline.

| | |
|---|---|
| **Time** | O(n^2) |
| **Space** | O(n) |

### Optimized (Disjoint Set / Union-Find)
Sort jobs by profit descending. Use Union-Find to efficiently find the latest free slot. Path compression makes slot lookup nearly O(1).

| | |
|---|---|
| **Time** | O(n log n) |
| **Space** | O(n) |
