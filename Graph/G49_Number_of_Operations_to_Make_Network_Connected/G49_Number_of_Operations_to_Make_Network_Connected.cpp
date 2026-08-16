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
  int makeConnected(int n, vector<vector<int>> &connections) {
    if ((int)connections.size() < n - 1)
      return -1;

    DisjointSet ds(n);
    for (auto &c : connections) {
      ds.union_(c[0], c[1]);
    }

    int components = 0;
    for (int i = 0; i < n; i++) {
      if (ds.find(i) == i)
        components++;
    }
    return components - 1;
  }
};
