# T5 - Bit Prerequisites for Trie (Concept File)

## Core Ideas

### 1. Binary Representation & Bit Manipulation
- Numbers are stored as fixed-width binary (typically 32-bit ints).
- `(num >> i) & 1` extracts the i-th bit (0-indexed from LSB).
- Iterating from MSB (31) to LSB (0) allows greedy decisions.

### 2. Binary Trie (Bit Trie)
- Each node has exactly **2 children** (bit 0 and bit 1).
- Insert numbers bit-by-bit from MSB to LSB.
- Used for maximum XOR queries, prefix matching of bits.

### 3. XOR Properties for Maximum XOR
- `a ^ b` is maximized when bits differ maximally.
- For each bit, we want the **opposite bit** (`1 - bit`) to maximize XOR.
- **Greedy**: process from MSB → LSB, at each level prefer opposite branch.

### 4. Why MSB → LSB?
- MSB contributes 2^31, so its choice dominates all lower bits.
- Greedy at each level gives globally optimal maximum XOR.

### 5. Failure Pruning / Offline Queries
- For constrained queries (e.g., max XOR with elements <= limit):
  - Sort elements and queries
  - Insert elements incrementally as constraints allow
  - Maintain a bit trie with all elements satisfying the bound so far

## Bit Operations Reference
- `x & 1` → LSB
- `(x >> i) & 1` → i-th bit
- `1 << i` → set i-th bit
- `(num >> i) & 1` in trie traversal

## Time/Space
- Insert: O(32) each, queried O(32) each
- Space: O(32 * number_of_inserted_numbers)