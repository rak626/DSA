class Solution {
 public:
  vector<int> dijkstra(int V, vector<vector<int>>& adjMat, int S) {
    vector<vector<pair<int, int>>> adj(V);
    for (int i = 0; i < V; i++) {
      for (int j = 0; j < V; j++) {
        if (adjMat[i][j] != 0 && adjMat[i][j] != INT_MAX) {
          adj[i].push_back({j, adjMat[i][j]});
        }
      }
    }

    vector<int> dist(V, INT_MAX);
    dist[S] = 0;
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    pq.push({0, S});

    while (!pq.empty()) {
      auto [d, u] = pq.top();
      pq.pop();
      if (d > dist[u]) continue;
      for (auto [v, w] : adj[u]) {
        if (dist[u] + w < dist[v]) {
          dist[v] = dist[u] + w;
          pq.push({dist[v], v});
        }
      }
    }
    return dist;
  }
};
