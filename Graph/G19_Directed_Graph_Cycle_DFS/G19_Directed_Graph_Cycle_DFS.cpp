class Solution {
 public:
  bool isCycle(int V, vector<vector<int>>& adj) {
    vector<bool> visited(V, false);
    vector<bool> inStack(V, false);

    for (int i = 0; i < V; i++) {
      if (!visited[i]) {
        if (dfsCheck(adj, visited, inStack, i)) return true;
      }
    }
    return false;
  }

  bool dfsCheck(vector<vector<int>>& adj, vector<bool>& visited, vector<bool>& inStack, int node) {
    visited[node] = true;
    inStack[node] = true;

    for (int neighbor : adj[node]) {
      if (inStack[neighbor]) return true;
      if (!visited[neighbor]) {
        if (dfsCheck(adj, visited, inStack, neighbor)) return true;
      }
    }

    inStack[node] = false;
    return false;
  }
};
