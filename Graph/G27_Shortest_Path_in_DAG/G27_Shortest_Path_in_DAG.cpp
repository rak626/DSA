class Solution {
 public:
  vector<int> shortestPath(int N, int M, vector<vector<int>>& edges) {
    vector<vector<pair<int, int>>> adj(N);
    for (auto& e : edges) {
      adj[e[0]].push_back({e[1], e[2]});
    }

    vector<int> topoOrder = topoSort(N, adj);
    vector<int> dist(N, INT_MAX);
    dist[0] = 0;

    for (int node : topoOrder) {
      if (dist[node] != INT_MAX) {
        for (auto& [neighbor, weight] : adj[node]) {
          if (dist[node] + weight < dist[neighbor]) {
            dist[neighbor] = dist[node] + weight;
          }
        }
      }
    }

    for (int i = 0; i < N; i++) {
      if (dist[i] == INT_MAX) dist[i] = -1;
    }
    return dist;
  }

  vector<int> topoSort(int N, vector<vector<pair<int, int>>>& adj) {
    vector<int> inDegree(N, 0);
    for (int i = 0; i < N; i++) {
      for (auto& [neighbor, _] : adj[i]) {
        inDegree[neighbor]++;
      }
    }

    queue<int> q;
    for (int i = 0; i < N; i++) {
      if (inDegree[i] == 0) q.push(i);
    }

    vector<int> result;
    while (!q.empty()) {
      int node = q.front();
      q.pop();
      result.push_back(node);
      for (auto& [neighbor, _] : adj[node]) {
        inDegree[neighbor]--;
        if (inDegree[neighbor] == 0) q.push(neighbor);
      }
    }
    return result;
  }
};
