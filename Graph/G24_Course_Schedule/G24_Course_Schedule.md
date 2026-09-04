# Course Schedule

**Link:** [LeetCode - Course Schedule](https://leetcode.com/problems/course-schedule/)

## Pattern
Topological Sort / Cycle Detection in Directed Graph

## Approaches

### Brute Force
For each course, run DFS to check if there's a dependency cycle.

| | |
|---|---|
| **Time** | O(V * (V + E)) |
| **Space** | O(V) |

### Optimized
Kahn's algorithm: build in-degrees from prerequisites. Process zero in-degree nodes. If all courses can be completed (count == n), return true.

| | |
|---|---|
| **Time** | O(V + E) |
| **Space** | O(V) |
