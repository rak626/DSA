# SQ19 - LFU Cache (LC 460)

## Pattern: Frequency-based Eviction (Multi-level)

## Approach
- **Time:** O(1) per operation
- **Space:** O(capacity)

HashMap + frequency buckets (LinkedHashSet per freq). Evict least frequent, least recently used.