class Solution {
 public:
  vector<int> topoSort(int V, vector<vector<int>>& adj) {
    vector<bool> visited(V, false);
    vector<int> result;

    function<void(int)> dfs = [&](int node) {
      visited[node] = true;
      for (int neighbor : adj[node]) {
        if (!visited[neighbor]) dfs(neighbor);
      }
      result.push_back(node);
    };

    for (int i = 0; i < V; i++) {
      if (!visited[i]) dfs(i);
    }

    reverse(result.begin(), result.end());
    return result;
  }
};
