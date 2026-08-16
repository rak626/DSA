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
  int spanningTree(int V, vector<vector<int>> &edges) {
    sort(edges.begin(), edges.end(),
         [](const vector<int> &a, const vector<int> &b) {
           return a[2] < b[2];
         });
    DisjointSet ds(V);
    int mstWeight = 0;
    for (auto &e : edges) {
      if (!ds.connected(e[0], e[1])) {
        ds.union_(e[0], e[1]);
        mstWeight += e[2];
      }
    }
    return mstWeight;
  }
};
