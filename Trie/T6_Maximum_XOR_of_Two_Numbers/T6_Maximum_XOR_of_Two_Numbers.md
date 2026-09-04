# T6 - Maximum XOR of Two Numbers (LC 421)

## Pattern: Bit Trie Greedy

## Approach
- **Time:** O(32 * n)
- **Space:** O(32 * n)

Insert all numbers into bit trie. For each number, greedily pick opposite bits at each level.