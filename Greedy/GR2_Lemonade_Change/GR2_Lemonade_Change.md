# Lemonade Change

**Link:** [LeetCode 860 - Lemonade Change](https://leetcode.com/problems/lemonade-change/)

## Pattern
Greedy (Keep Track of Denominations)

## Approaches

### Brute Force
Try all possible combinations of giving change using backtracking.

| | |
|---|---|
| **Time** | O(2^n) |
| **Space** | O(n) |

### Optimized
Track counts of $5 and $10 bills. For $20, prefer giving one $10 + one $5 (preserves more $5 bills for future). If not possible, give three $5 bills. Always fail early if change can't be given.

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(1) |
