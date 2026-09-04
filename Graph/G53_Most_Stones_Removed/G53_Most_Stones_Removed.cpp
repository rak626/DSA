class Solution {
 public:
  int removeStones(vector<vector<int>>& stones) {
    int maxCoord = 0;
    for (auto& s : stones) {
      maxCoord = max(maxCoord, max(s[0], s[1]));
    }
    maxCoord++;
    vector<int> parent(maxCoord * 2), rank(maxCoord * 2, 0);
    for (int i = 0; i < maxCoord * 2; i++) parent[i] = i;

    auto find = [&](int x) -> int {
      while (parent[x] != x) {
        parent[x] = parent[parent[x]];
        x = parent[x];
      }
      return x;
    };

    auto unite = [&](int x, int y) {
      int rx = find(x), ry = find(y);
      if (rx == ry) return;
      if (rank[rx] < rank[ry]) parent[rx] = ry;
      else if (rank[rx] > rank[ry]) parent[ry] = rx;
      else { parent[ry] = rx; rank[rx]++; }
    };

    for (auto& s : stones) {
      unite(s[0], s[1] + maxCoord);
    }

    unordered_set<int> roots;
    for (auto& s : stones) {
      roots.insert(find(s[0]));
    }
    return stones.size() - roots.size();
  }
};
