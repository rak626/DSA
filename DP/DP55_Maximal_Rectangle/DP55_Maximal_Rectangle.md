# Maximal Rectangle

**Link:** [LeetCode - Maximal Rectangle](https://leetcode.com/problems/maximal-rectangle/)

## Pattern
Histogram DP (convert to Largest Rectangle in Histogram per row)

## Approaches

### Brute Force
For each cell as top-left, try expanding right and down, tracking min width.

| | |
|---|---|
| **Time** | O(n^4) |
| **Space** | O(1) |

### Better (DP - 1D Height + Histogram)
Compute heights per row. For each row, solve largest rectangle in histogram.

```java
class Solution {
    public int maximalRectangle(char[][] matrix) {
        if (matrix.length == 0) return 0;
        int rows = matrix.length, cols = matrix[0].length;
        int[] heights = new int[cols];
        int maxArea = 0;
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (matrix[i][j] == '1') {
                    heights[j]++;
                } else {
                    heights[j] = 0;
                }
            }
            maxArea = Math.max(maxArea, largestRectangleArea(heights));
        }
        return maxArea;
    }

    private int largestRectangleArea(int[] heights) {
        java.util.ArrayDeque<Integer> stack = new java.util.ArrayDeque<>();
        int maxArea = 0;
        int n = heights.length;
        int[] extended = new int[n + 1];
        System.arraycopy(heights, 0, extended, 0, n);
        extended[n] = 0;
        for (int i = 0; i <= n; i++) {
            while (!stack.isEmpty() && extended[stack.peek()] >= extended[i]) {
                int h = extended[stack.pop()];
                int w = stack.isEmpty() ? i : i - stack.peek() - 1;
                maxArea = Math.max(maxArea, h * w);
            }
            stack.push(i);
        }
        return maxArea;
    }
}
```

| | |
|---|---|
| **Time** | O(rows * cols) amortized |
| **Space** | O(cols) |

### Optimized (DP with left/right arrays)
Track `left[j]` and `right[j]` per column representing the widest boundary at a given height.

```java
class Solution {
    public int maximalRectangle(char[][] matrix) {
        if (matrix.length == 0) return 0;
        int rows = matrix.length, cols = matrix[0].length;
        int[] height = new int[cols];
        int[] left = new int[cols];
        int[] right = new int[cols];
        java.util.Arrays.fill(right, cols);
        int maxArea = 0;
        for (int i = 0; i < rows; i++) {
            int curLeft = 0, curRight = cols;
            for (int j = 0; j < cols; j++) {
                if (matrix[i][j] == '1') {
                    height[j]++;
                    left[j] = Math.max(left[j], curLeft);
                } else {
                    height[j] = 0;
                    left[j] = 0;
                    curLeft = j + 1;
                }
            }
            for (int j = cols - 1; j >= 0; j--) {
                if (matrix[i][j] == '1') {
                    right[j] = Math.min(right[j], curRight);
                } else {
                    right[j] = cols;
                    curRight = j;
                }
            }
            for (int j = 0; j < cols; j++) {
                maxArea = Math.max(maxArea, (right[j] - left[j]) * height[j]);
            }
        }
        return maxArea;
    }
}
```

| | |
|---|---|
| **Time** | O(rows * cols) |
| **Space** | O(cols) |

### Space Optimized
Already O(cols). No further optimization possible.

| | |
|---|---|
| **Time** | O(rows * cols) |
| **Space** | O(cols) |
