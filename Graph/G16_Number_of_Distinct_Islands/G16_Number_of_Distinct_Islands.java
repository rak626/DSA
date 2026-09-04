import java.util.*;

class Solution {
    int countDistinctIslands(int[][] grid) {
        int m = grid.length, n = grid[0].length;
        boolean[][] visited = new boolean[m][n];
        Set<String> shapes = new HashSet<>();

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1 && !visited[i][j]) {
                    List<int[]> cells = new ArrayList<>();
                    dfs(grid, visited, i, j, m, n, cells);
                    shapes.add(normalize(cells));
                }
            }
        }
        return shapes.size();
    }

    private void dfs(int[][] grid, boolean[][] visited, int r, int c, int m, int n, List<int[]> cells) {
        if (r < 0 || r >= m || c < 0 || c >= n || grid[r][c] == 0 || visited[r][c]) return;
        visited[r][c] = true;
        cells.add(new int[]{r, c});
        dfs(grid, visited, r + 1, c, m, n, cells);
        dfs(grid, visited, r - 1, c, m, n, cells);
        dfs(grid, visited, r, c + 1, m, n, cells);
        dfs(grid, visited, r, c - 1, m, n, cells);
    }

    private String normalize(List<int[]> cells) {
        int minR = Integer.MAX_VALUE, minC = Integer.MAX_VALUE;
        for (int[] cell : cells) {
            minR = Math.min(minR, cell[0]);
            minC = Math.min(minC, cell[1]);
        }
        StringBuilder sb = new StringBuilder();
        for (int[] cell : cells) {
            sb.append(cell[0] - minR).append(",").append(cell[1] - minC).append(";");
        }
        return sb.toString();
    }
}
