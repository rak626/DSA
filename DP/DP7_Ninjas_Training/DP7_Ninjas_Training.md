# Ninja's Training

**Link:** [GFG - Ninja's Training](https://www.geeksforgeeks.org/problems/ninjas-training/1)

## Pattern
2D DP - Grid/Linear DP with state (day, last activity)

## Approaches

### Brute Force (Recursion)
For each day, try all 3 activities except the one done the previous day. Maximize total points.

```
f(day, last) = max over act != last of { points[day][act] + f(day+1, act) }
```

| | |
|---|---|
| **Time** | O(3^n) |
| **Space** | O(n) - recursion stack |

### Better (Memoization / Top-Down)
Cache results by (day, last) state.

| | |
|---|---|
| **Time** | O(n * 3 * 3) = O(9n) |
| **Space** | O(n * 3) - dp table + recursion stack |

### Optimized (Tabulation / Bottom-Up)
Build iteratively from day 0.

```
dp[day][act] = points[day][act] + max(dp[day-1][prev]) where prev != act
```

| | |
|---|---|
| **Time** | O(n * 9) |
| **Space** | O(n * 3) |

### Space Optimized
Only need previous day's 3 values.

| | |
|---|---|
| **Time** | O(9n) |
| **Space** | O(1) |
