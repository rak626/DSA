class Solution {
 public:
  int spanningTree(int V, vector<vector<vector<int>>>& adj) {
    vector<bool> visited(V, false);
    priority_queue<pair<int, int>, vector<pair<int, int>>,
                   greater<pair<int, int>>>
        pq;
    pq.push({0, 0});
    int totalWeight = 0;

    while (!pq.empty()) {
      auto [w, u] = pq.top();
      pq.pop();
      if (visited[u]) continue;
      visited[u] = true;
      totalWeight += w;
      for (auto& edge : adj[u]) {
        int v = edge[0], weight = edge[1];
        if (!visited[v]) {
          pq.push({weight, v});
        }
      }
    }
    return totalWeight;
  }
};
