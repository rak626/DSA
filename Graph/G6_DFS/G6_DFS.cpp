class Solution {
public:
  vector<int> dfsOfGraph(int V, vector<vector<int>> &adj) {
    vector<int> result;
    vector<bool> vis(V, false);
    dfs(0, adj, vis, result);
    return result;
  }

private:
  void dfs(int u, vector<vector<int>> &adj, vector<bool> &vis,
           vector<int> &result) {
    vis[u] = true;
    result.push_back(u);
    for (int v : adj[u]) {
      if (!vis[v]) {
        dfs(v, adj, vis, result);
      }
    }
  }
};
