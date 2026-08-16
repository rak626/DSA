#include <vector>
using namespace std;

class DisjointSet {
  vector<int> parent, rank_;

public:
  DisjointSet(int n) : parent(n), rank_(n, 0) {
    for (int i = 0; i < n; i++)
      parent[i] = i;
  }

  int find(int x) {
    if (parent[x] != x)
      parent[x] = find(parent[x]);
    return parent[x];
  }

  void union_(int x, int y) {
    int rootX = find(x), rootY = find(y);
    if (rootX == rootY)
      return;
    if (rank_[rootX] > rank_[rootY]) {
      parent[rootY] = rootX;
    } else if (rank_[rootX] < rank_[rootY]) {
      parent[rootX] = rootY;
    } else {
      parent[rootY] = rootX;
      rank_[rootX]++;
    }
  }

  bool connected(int x, int y) { return find(x) == find(y); }
};

class Solution {
public:
  vector<int> numOfIslands(int n, int m, vector<vector<int>> &positions) {
    DisjointSet ds(n * m);
    vector<vector<bool>> visited(n, vector<bool>(m, false));
    int dirs[4][2] = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
    int count = 0;
    vector<int> ans;

    for (auto &pos : positions) {
      int r = pos[0], c = pos[1];
      if (visited[r][c]) {
        ans.push_back(count);
        continue;
      }
      visited[r][c] = true;
      count++;
      int node = r * m + c;

      for (auto &dir : dirs) {
        int nr = r + dir[0], nc = c + dir[1];
        if (nr >= 0 && nr < n && nc >= 0 && nc < m && visited[nr][nc]) {
          int neighbor = nr * m + nc;
          if (ds.find(node) != ds.find(neighbor)) {
            ds.union_(node, neighbor);
            count--;
          }
        }
      }
      ans.push_back(count);
    }
    return ans;
  }
};
