# Find the City With Smallest Number of Neighbors

**Link:** [LeetCode - Find the City With the Smallest Number of Neighbors at a Threshold Distance](https://leetcode.com/problems/find-the-city-with-the-smallest-number-of-neighbors-at-a-threshold-distance/)

## Pattern
Floyd-Warshall (All-Pairs Shortest Path)

## Approaches

### Brute Force
Run BFS/Dijkstra from each city, count reachable cities within threshold distance. Pick the city with fewest reachable cities.

| | |
|---|---|
| **Time** | O(V * (V + E) log V) |
| **Space** | O(V^2) |

### Optimized (Floyd-Warshall)
Compute all-pairs shortest paths using Floyd-Warshall in O(V^3). Then for each city, count nodes with distance <= threshold. Return city with minimum count.

| | |
|---|---|
| **Time** | O(V^3) |
| **Space** | O(V^2) |
