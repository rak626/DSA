class Solution {
 public:
  vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
    int n = graph.size();
    vector<int> state(n, 0); // 0=unvisited, 1=safe, 2=unsafe

    function<int(int)> dfs = [&](int node) -> int {
      if (state[node] != 0) return state[node];
      state[node] = 2;
      for (int neighbor : graph[node]) {
        if (dfs(neighbor) == 2) return 2;
      }
      state[node] = 1;
      return 1;
    };

    vector<int> result;
    for (int i = 0; i < n; i++) {
      if (dfs(i) == 1) result.push_back(i);
    }
    return result;
  }
};
