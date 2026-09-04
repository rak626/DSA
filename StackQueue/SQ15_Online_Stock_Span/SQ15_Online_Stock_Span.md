# SQ15 - Online Stock Span (LC 901)

## Pattern: Monotonic Decreasing Stack with Indices

## Approach
- **Time:** O(n) amortized
- **Space:** O(n)

Pop while top price <= current. Span = current index - top index.