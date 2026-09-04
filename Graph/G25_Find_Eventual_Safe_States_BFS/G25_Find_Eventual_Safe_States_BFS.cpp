class Solution {
 public:
  vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
    int n = graph.size();
    vector<vector<int>> revAdj(n);
    vector<int> outDegree(n, 0);

    for (int i = 0; i < n; i++) {
      outDegree[i] = graph[i].size();
      for (int neighbor : graph[i]) {
        revAdj[neighbor].push_back(i);
      }
    }

    queue<int> q;
    for (int i = 0; i < n; i++) {
      if (outDegree[i] == 0) q.push(i);
    }

    vector<int> result;
    while (!q.empty()) {
      int node = q.front();
      q.pop();
      result.push_back(node);
      for (int neighbor : revAdj[node]) {
        outDegree[neighbor]--;
        if (outDegree[neighbor] == 0) q.push(neighbor);
      }
    }

    sort(result.begin(), result.end());
    return result;
  }
};
