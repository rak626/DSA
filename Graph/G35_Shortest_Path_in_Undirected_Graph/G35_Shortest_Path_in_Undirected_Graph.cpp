class Solution {
 public:
  vector<int> shortestPath(int V, int E, vector<vector<int>>& edges) {
    vector<vector<pair<int, int>>> adj(V);
    for (auto& e : edges) {
      adj[e[0]].push_back({e[1], e[2]});
      adj[e[1]].push_back({e[0], e[2]});
    }

    vector<int> dist(V, INT_MAX);
    dist[0] = 0;
    queue<pair<int, int>> q;
    q.push({0, 0});

    while (!q.empty()) {
      auto [u, d] = q.front();
      q.pop();
      if (d > dist[u]) continue;
      for (auto [v, w] : adj[u]) {
        if (dist[u] + w < dist[v]) {
          dist[v] = dist[u] + w;
          q.push({v, dist[v]});
        }
      }
    }

    for (int i = 0; i < V; i++) {
      if (dist[i] == INT_MAX) dist[i] = -1;
    }
    return dist;
  }
};
