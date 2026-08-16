# Accounts Merge

**Link:** [LeetCode 721 - Accounts Merge](https://leetcode.com/problems/accounts-merge/)

## Pattern

Disjoint Set / Union-Find

## Approach

Map each email to its account index. When the same email appears in two accounts, union those account indices using a Disjoint Set. After processing, group emails by their root parent, sort them, and prepend the account holder's name to form the merged result.

## Complexity

| | |
|---|---|
| **Time** | O(M log M) where M = total emails |
| **Space** | O(N + M) |
