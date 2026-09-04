class Solution {
 public:
  vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
    int m = mat.size(), n = mat[0].size();
    vector<vector<int>> dist(m, vector<int>(n, 0));
    vector<vector<bool>> visited(m, vector<bool>(n, false));
    queue<pair<int, int>> q;

    for (int i = 0; i < m; i++) {
      for (int j = 0; j < n; j++) {
        if (mat[i][j] == 0) {
          q.push({i, j});
          visited[i][j] = true;
        }
      }
    }

    int dirs[4][2] = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
    int steps = 0;

    while (!q.empty()) {
      int size = q.size();
      steps++;
      for (int i = 0; i < size; i++) {
        auto [r, c] = q.front();
        q.pop();
        for (auto& d : dirs) {
          int nr = r + d[0], nc = c + d[1];
          if (nr >= 0 && nr < m && nc >= 0 && nc < n && !visited[nr][nc]) {
            visited[nr][nc] = true;
            dist[nr][nc] = steps;
            q.push({nr, nc});
          }
        }
      }
    }

    return dist;
  }
};
