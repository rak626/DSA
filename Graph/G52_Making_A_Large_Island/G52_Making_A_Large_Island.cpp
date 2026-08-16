class DisjointSet {
  vector<int> parent, size_;

public:
  DisjointSet(int n) : parent(n), size_(n, 1) {
    for (int i = 0; i < n; i++)
      parent[i] = i;
  }

  int find(int x) {
    if (parent[x] != x)
      parent[x] = find(parent[x]);
    return parent[x];
  }

  void unionBySize(int x, int y) {
    int rootX = find(x), rootY = find(y);
    if (rootX == rootY)
      return;
    if (size_[rootX] < size_[rootY]) {
      parent[rootX] = rootY;
      size_[rootY] += size_[rootX];
    } else {
      parent[rootY] = rootX;
      size_[rootX] += size_[rootY];
    }
  }

  int getSize(int x) { return size_[find(x)]; }
};

class Solution {
public:
  int largestIsland(vector<vector<int>> &grid) {
    int n = grid.size();
    DisjointSet ds(n * n);
    int dirs[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
    bool hasZero = false;

    for (int r = 0; r < n; r++) {
      for (int c = 0; c < n; c++) {
        if (grid[r][c] == 1) {
          int node = r * n + c;
          for (auto &dir : dirs) {
            int nr = r + dir[0], nc = c + dir[1];
            if (nr >= 0 && nr < n && nc >= 0 && nc < n && grid[nr][nc] == 1) {
              ds.unionBySize(node, nr * n + nc);
            }
          }
        } else {
          hasZero = true;
        }
      }
    }

    if (!hasZero)
      return n * n;

    int best = 0;
    for (int r = 0; r < n; r++) {
      for (int c = 0; c < n; c++) {
        if (grid[r][c] == 0) {
          unordered_set<int> neighborRoots;
          for (auto &dir : dirs) {
            int nr = r + dir[0], nc = c + dir[1];
            if (nr >= 0 && nr < n && nc >= 0 && nc < n && grid[nr][nc] == 1) {
              neighborRoots.insert(ds.find(nr * n + nc));
            }
          }
          int totalSize = 1;
          for (int root : neighborRoots) {
            totalSize += ds.getSize(root);
          }
          best = max(best, totalSize);
        }
      }
    }

    int maxIsland = 0;
    for (int i = 0; i < n * n; i++) {
      maxIsland = max(maxIsland, ds.getSize(i));
    }
    return max(best, maxIsland);
  }
};
