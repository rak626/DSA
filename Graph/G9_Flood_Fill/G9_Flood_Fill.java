class Solution {
    public int[][] floodFill(int[][] image, int sr, int sc, int color) {
        int origColor = image[sr][sc];
        if (origColor == color) return image;
        dfs(image, sr, sc, image.length, image[0].length, origColor, color);
        return image;
    }

    private void dfs(int[][] image, int r, int c, int m, int n, int origColor, int color) {
        if (r < 0 || r >= m || c < 0 || c >= n || image[r][c] != origColor) {
            return;
        }
        image[r][c] = color;
        dfs(image, r + 1, c, m, n, origColor, color);
        dfs(image, r - 1, c, m, n, origColor, color);
        dfs(image, r, c + 1, m, n, origColor, color);
        dfs(image, r, c - 1, m, n, origColor, color);
    }
}
