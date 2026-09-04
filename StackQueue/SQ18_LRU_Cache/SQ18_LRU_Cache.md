# SQ18 - LRU Cache (LC 146)

## Pattern: HashMap + Linked List (Ordered Dict)

## Approach
- **Time:** O(1) per operation
- **Space:** O(capacity)

HashMap for O(1) lookup. Doubly linked list to track recency. Move to front on access.