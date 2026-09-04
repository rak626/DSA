# Maximum Meetings in One Room

**Link:** [GFG - N meetings in one room](https://www.geeksforgeeks.org/problems/n-meetings-in-one-room-1587115620/1)

## Pattern
Greedy (Activity Selection - Sort by End Time)

## Approaches

### Brute Force
Generate all subsets of meetings and check which subset has maximum non-overlapping meetings.

| | |
|---|---|
| **Time** | O(2^n * n) |
| **Space** | O(n) |

### Optimized
Sort meetings by end time. Greedily pick the next meeting that starts after the last selected meeting ends.

| | |
|---|---|
| **Time** | O(n log n) |
| **Space** | O(n) |
