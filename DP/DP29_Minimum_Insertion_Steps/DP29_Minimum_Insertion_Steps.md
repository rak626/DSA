# Minimum Insertion Steps to Make String Palindrome

**Link:** [LeetCode - Minimum Insertion Steps to Make a String Palindrome](https://leetcode.com/problems/minimum-insertion-steps-to-make-a-string-palindrome/)

## Pattern
LPS/LCS - Insertion = n - LPS

## Approaches

### Brute Force (Recursion)
The minimum insertions to make string palindrome = n - LPS(s).

```
f(i, j) on reversed string (LCS logic)
```

| | |
|---|---|
| **Time** | O(2^n) |
| **Space** | O(n) - recursion stack |

### Better (Memoization / Top-Down)
Cache (i, j) results.

| | |
|---|---|
| **Time** | O(n^2) |
| **Space** | O(n^2) + recursion stack |

### Optimized (Tabulation / Bottom-Up)
Find LPS via LCS(s, reverse(s)), then answer = n - LPS.

```
answer = n - lcs(s, reverse(s))
```

| | |
|---|---|
| **Time** | O(n^2) |
| **Space** | O(n^2) |

### Space Optimized
Only need previous row for LCS.

| | |
|---|---|
| **Time** | O(n^2) |
| **Space** | O(n) |
