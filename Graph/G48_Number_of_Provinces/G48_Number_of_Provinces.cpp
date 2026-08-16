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
  int findCircleNum(vector<vector<int>> &isConnected) {
    int n = isConnected.size();
    DisjointSet ds(n);
    for (int i = 0; i < n; i++) {
      for (int j = 0; j < n; j++) {
        if (isConnected[i][j] == 1) {
          ds.union_(i, j);
        }
      }
    }
    int count = 0;
    for (int i = 0; i < n; i++) {
      if (ds.find(i) == i)
        count++;
    }
    return count;
  }
};
