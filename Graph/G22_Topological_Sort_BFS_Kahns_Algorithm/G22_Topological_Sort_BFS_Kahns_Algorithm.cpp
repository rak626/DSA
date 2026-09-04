class Solution {
 public:
  vector<int> topoSort(int V, vector<vector<int>>& adj) {
    vector<int> inDegree(V, 0);
    for (int i = 0; i < V; i++) {
      for (int neighbor : adj[i]) {
        inDegree[neighbor]++;
      }
    }

    queue<int> q;
    for (int i = 0; i < V; i++) {
      if (inDegree[i] == 0) q.push(i);
    }

    vector<int> result;
    while (!q.empty()) {
      int node = q.front();
      q.pop();
      result.push_back(node);
      for (int neighbor : adj[node]) {
        inDegree[neighbor]--;
        if (inDegree[neighbor] == 0) q.push(neighbor);
      }
    }

    return result;
  }
};
