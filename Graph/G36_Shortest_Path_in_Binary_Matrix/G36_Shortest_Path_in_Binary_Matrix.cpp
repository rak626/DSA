class Solution {
 public:
  int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
    int n = grid.size();
    if (grid[0][0] == 1 || grid[n - 1][n - 1] == 1) return -1;

    int dirs[8][2] = {{-1, -1}, {-1, 0}, {-1, 1}, {0, -1},
                      {0, 1}, {1, -1}, {1, 0}, {1, 1}};
    vector<vector<bool>> visited(n, vector<bool>(n, false));
    queue<pair<int, int>> q;
    q.push({0, 0});
    visited[0][0] = true;
    int steps = 1;

    while (!q.empty()) {
      int size = q.size();
      for (int i = 0; i < size; i++) {
        auto [r, c] = q.front();
        q.pop();
        if (r == n - 1 && c == n - 1) return steps;
        for (auto& d : dirs) {
          int nr = r + d[0], nc = c + d[1];
          if (nr >= 0 && nr < n && nc >= 0 && nc < n
              && !visited[nr][nc] && grid[nr][nc] == 0) {
            visited[nr][nc] = true;
            q.push({nr, nc});
          }
        }
      }
      steps++;
    }
    return -1;
  }
};
