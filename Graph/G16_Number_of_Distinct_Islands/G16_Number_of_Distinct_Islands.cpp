class Solution {
 public:
  int countDistinctIslands(vector<vector<int>>& grid) {
    int m = grid.size(), n = grid[0].size();
    vector<vector<bool>> visited(m, vector<bool>(n, false));
    set<string> shapes;

    for (int i = 0; i < m; i++) {
      for (int j = 0; j < n; j++) {
        if (grid[i][j] == 1 && !visited[i][j]) {
          vector<pair<int, int>> cells;
          dfs(grid, visited, i, j, m, n, cells);
          shapes.insert(normalize(cells));
        }
      }
    }
    return shapes.size();
  }

  void dfs(vector<vector<int>>& grid, vector<vector<bool>>& visited, int r, int c,
           int m, int n, vector<pair<int, int>>& cells) {
    if (r < 0 || r >= m || c < 0 || c >= n || grid[r][c] == 0 || visited[r][c]) return;
    visited[r][c] = true;
    cells.push_back({r, c});
    dfs(grid, visited, r + 1, c, m, n, cells);
    dfs(grid, visited, r - 1, c, m, n, cells);
    dfs(grid, visited, r, c + 1, m, n, cells);
    dfs(grid, visited, r, c - 1, m, n, cells);
  }

  string normalize(vector<pair<int, int>>& cells) {
    int minR = INT_MAX, minC = INT_MAX;
    for (auto& [r, c] : cells) {
      minR = min(minR, r);
      minC = min(minC, c);
    }
    string s;
    for (auto& [r, c] : cells) {
      s += to_string(r - minR) + "," + to_string(c - minC) + ";";
    }
    return s;
  }
};
