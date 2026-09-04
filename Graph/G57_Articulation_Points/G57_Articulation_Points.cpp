class Solution {
 public:
  vector<int> articulationPoints(int V, vector<vector<int>>& adj) {
    vector<bool> visited(V, false);
    vector<int> tin(V), low(V);
    vector<bool> isArticulation(V, false);
    int timer = 0;

    function<void(int, int)> dfs = [&](int node, int parent) {
      visited[node] = true;
      tin[node] = low[node] = timer++;
      int children = 0;

      for (int nei : adj[node]) {
        if (nei == parent) continue;
        if (!visited[nei]) {
          children++;
          dfs(nei, node);
          low[node] = min(low[node], low[nei]);
          if (parent != -1 && low[nei] >= tin[node]) {
            isArticulation[node] = true;
          }
        } else {
          low[node] = min(low[node], tin[nei]);
        }
      }
      if (parent == -1 && children > 1) {
        isArticulation[node] = true;
      }
    };

    for (int i = 0; i < V; i++) {
      if (!visited[i]) dfs(i, -1);
    }

    vector<int> result;
    for (int i = 0; i < V; i++) {
      if (isArticulation[i]) result.push_back(i);
    }
    return result;
  }
};
