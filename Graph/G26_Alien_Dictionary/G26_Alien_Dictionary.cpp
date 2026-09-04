class Solution {
 public:
  string findOrder(vector<string>& dict, int N, int K) {
    vector<vector<int>> adj(K);

    for (int i = 0; i < N - 1; i++) {
      string s1 = dict[i], s2 = dict[i + 1];
      int len = min(s1.size(), s2.size());
      for (int j = 0; j < len; j++) {
        if (s1[j] != s2[j]) {
          adj[s1[j] - 'a'].push_back(s2[j] - 'a');
          break;
        }
      }
    }

    vector<int> inDegree(K, 0);
    for (int i = 0; i < K; i++) {
      for (int neighbor : adj[i]) {
        inDegree[neighbor]++;
      }
    }

    queue<int> q;
    for (int i = 0; i < K; i++) {
      if (inDegree[i] == 0) q.push(i);
    }

    string result;
    while (!q.empty()) {
      int node = q.front();
      q.pop();
      result += (char)('a' + node);
      for (int neighbor : adj[node]) {
        inDegree[neighbor]--;
        if (inDegree[neighbor] == 0) q.push(neighbor);
      }
    }

    return result;
  }
};
