# SQ14 - Remove K Digits (LC 402)

## Pattern: Monotonic Greedy with Stack

## Approach
- **Time:** O(n)
- **Space:** O(n)

Keep stack increasing. Remove larger digits before smaller ones. Trim trailing removed digits and leading zeros.