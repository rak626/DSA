class Solution {
 public:
  bool isCycle(int V, vector<vector<int>>& adj) {
    vector<bool> visited(V, false);

    for (int i = 0; i < V; i++) {
      if (!visited[i]) {
        if (dfsCheck(adj, visited, i, -1)) return true;
      }
    }
    return false;
  }

  bool dfsCheck(vector<vector<int>>& adj, vector<bool>& visited, int node, int parent) {
    visited[node] = true;
    for (int neighbor : adj[node]) {
      if (!visited[neighbor]) {
        if (dfsCheck(adj, visited, neighbor, node)) return true;
      } else if (neighbor != parent) {
        return true;
      }
    }
    return false;
  }
};
