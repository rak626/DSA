class Solution {
 public:
  bool isCycle(int V, vector<vector<int>>& adj) {
    vector<bool> visited(V, false);

    for (int i = 0; i < V; i++) {
      if (!visited[i]) {
        if (bfsCheck(adj, visited, i)) return true;
      }
    }
    return false;
  }

  bool bfsCheck(vector<vector<int>>& adj, vector<bool>& visited, int start) {
    queue<pair<int, int>> q;
    q.push({start, -1});
    visited[start] = true;

    while (!q.empty()) {
      auto [curr, parent] = q.front();
      q.pop();

      for (int neighbor : adj[curr]) {
        if (!visited[neighbor]) {
          visited[neighbor] = true;
          q.push({neighbor, curr});
        } else if (neighbor != parent) {
          return true;
        }
      }
    }
    return false;
  }
};
