class Solution {
public:
  vector<int> bfs(int V, vector<vector<int>> &adj) {
    vector<int> result;
    queue<int> q;
    vector<bool> vis(V, false);
    q.push(0);
    vis[0] = true;

    while (!q.empty()) {
      int u = q.front();
      q.pop();
      result.push_back(u);
      for (int v : adj[u]) {
        if (!vis[v]) {
          q.push(v);
          vis[v] = true;
        }
      }
    }
    return result;
  }
};
