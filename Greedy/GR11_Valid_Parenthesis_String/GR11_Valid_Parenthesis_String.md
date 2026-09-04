# Valid Parenthesis String

**Link:** [LeetCode 678 - Valid Parenthesis String](https://leetcode.com/problems/valid-parenthesis-string/)

## Pattern
Greedy (Range Tracking with Low/High Bounds)

## Approaches

### Brute Force (Recursion)
Try all 3 choices for each '*': treat as '(', ')', or empty. Check if any path results in valid string.

| | |
|---|---|
| **Time** | O(3^n) |
| **Space** | O(n) |

### Dynamic Programming
dp[i][j] = true if substring s[i..j] is valid. Build from shorter to longer substrings.

| | |
|---|---|
| **Time** | O(n^3) |
| **Space** | O(n^2) |

### Optimized (Greedy - Low/High Range)
Track a range [low, high] representing possible open paren counts. '(' increments both, ')' decrements both (low clamped to 0), '*' can do either. If high goes negative, invalid. Final answer: low == 0.

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(1) |
