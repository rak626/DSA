# Number of Ways to Arrive at Destination

**Link:** [LeetCode - Number of Ways to Arrive at Destination](https://leetcode.com/problems/number-of-ways-to-arrive-at-destination/)

## Pattern
Modified Dijkstra (count shortest paths)

## Approaches

### Brute Force
Enumerate all paths from source to destination using DFS, count those with minimum travel time.

| | |
|---|---|
| **Time** | O(N!) |
| **Space** | O(N) |

### Optimized (Modified Dijkstra)
Run Dijkstra and maintain a `ways` array alongside `dist`. When a shorter path is found, update both dist and ways. When an equal-length path is found, add the ways count.

| | |
|---|---|
| **Time** | O((V + E) log V) |
| **Space** | O(V + E) |
