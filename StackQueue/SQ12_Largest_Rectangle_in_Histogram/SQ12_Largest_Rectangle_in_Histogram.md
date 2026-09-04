# SQ12 - Largest Rectangle in Histogram (LC 84)

## Pattern: Prev/Next Smaller Boundaries

## Approach
- **Time:** O(n)
- **Space:** O(n)

For each bar, width extends between previous smaller and next smaller. area = height * width.