# T7 - Maximum XOR With Element From Array (LC 1707)

## Pattern: Offline Queries + Bit Trie

## Approach
- **Time:** O((n + q) log n) where n = nums, q = queries (each 32)
- **Space:** O(32 * n)

Sort nums and queries by limit. Insert elements incrementally as limits allow. Query bit trie for each.