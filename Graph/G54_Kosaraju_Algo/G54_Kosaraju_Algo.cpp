#include <stack>
#include <vector>
using namespace std;

class Solution {
public:
  int kosaraju(int V, vector<vector<int>> &edges) {
    vector<vector<int>> adj(V);
    for (auto &e : edges) {
      adj[e[0]].push_back(e[1]);
    }

    stack<int> st;
    vector<bool> vis(V, false);

    // step 1: dfs to get finishing order
    for (int i = 0; i < V; i++) {
      if (!vis[i]) {
        dfs(i, adj, vis, st);
      }
    }

    // step 2: transpose the graph
    vector<vector<int>> adjT(V);
    for (auto &e : edges) {
      adjT[e[1]].push_back(e[0]);
    }

    // step 3: dfs on transposed graph
    fill(vis.begin(), vis.end(), false);
    int scc = 0;
    while (!st.empty()) {
      int node = st.top();
      st.pop();
      if (!vis[node]) {
        dfs2(node, adjT, vis);
        scc++;
      }
    }
    return scc;
  }

private:
  void dfs(int u, vector<vector<int>> &adj, vector<bool> &vis, stack<int> &st) {
    vis[u] = true;
    for (int v : adj[u]) {
      if (!vis[v]) {
        dfs(v, adj, vis, st);
      }
    }
    st.push(u);
  }

  void dfs2(int u, vector<vector<int>> &adj, vector<bool> &vis) {
    vis[u] = true;
    for (int v : adj[u]) {
      if (!vis[v]) {
        dfs2(v, adj, vis);
      }
    }
  }
};
