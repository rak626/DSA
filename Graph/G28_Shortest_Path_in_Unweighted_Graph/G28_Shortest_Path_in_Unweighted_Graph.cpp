class Solution {
 public:
  vector<int> shortestPath(vector<vector<int>>& edges, int N, int M, int src) {
    vector<vector<int>> adj(N);
    for (auto& e : edges) {
      adj[e[0]].push_back(e[1]);
      adj[e[1]].push_back(e[0]);
    }

    vector<int> dist(N, -1);
    dist[src] = 0;
    queue<int> q;
    q.push(src);

    while (!q.empty()) {
      int node = q.front();
      q.pop();
      for (int neighbor : adj[node]) {
        if (dist[neighbor] == -1) {
          dist[neighbor] = dist[node] + 1;
          q.push(neighbor);
        }
      }
    }

    return dist;
  }
};
