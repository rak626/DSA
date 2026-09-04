# Minimum Platforms

**Link:** [GFG - Minimum Platforms](https://www.geeksforgeeks.org/problems/minimum-platforms-1587115620/1)

## Pattern
Greedy (Event Point / Sweep Line)

## Approaches

### Brute Force
For each time point, count how many trains are present simultaneously. The maximum count is the answer.

| | |
|---|---|
| **Time** | O(n^2) |
| **Space** | O(1) |

### Optimized (Sorting + Two Pointers)
Sort arrival and departure arrays. Use two pointers: when a train arrives before the next departure, increment platform count; when a train departs before the next arrival, decrement. Track the peak.

| | |
|---|---|
| **Time** | O(n log n) |
| **Space** | O(1) |

### Optimized (Event Point / Sweep Line)
Create events: +1 for arrival, -1 for departure at each time. Sort events by time. Sweep through, tracking the running sum. Peak running sum = minimum platforms.

| | |
|---|---|
| **Time** | O(n log n) |
| **Space** | O(n) |
