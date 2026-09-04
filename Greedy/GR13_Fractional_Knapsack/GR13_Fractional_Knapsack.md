# Fractional Knapsack

**Link:** [GFG - Fractional Knapsack](https://www.geeksforgeeks.org/problems/fractional-knapsack-1587115620/1)

## Pattern
Greedy (Sort by Value-to-Weight Ratio)

## Approaches

### Brute Force
Try all subsets using recursion/backtracking. For fractional knapsack, also consider taking fractions of items.

| | |
|---|---|
| **Time** | O(2^n) |
| **Space** | O(n) |

### Optimized
Sort items by value-to-weight ratio in descending order. Greedily take as much as possible of the highest-ratio item. If an item doesn't fit entirely, take the fraction that fills the remaining capacity.

| | |
|---|---|
| **Time** | O(n log n) |
| **Space** | O(n) |
