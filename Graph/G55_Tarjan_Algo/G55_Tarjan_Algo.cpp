#include <set>
#include <vector>
using namespace std;

class Solution {
public:
  bool isBridge(int V, vector<vector<int>> &edges, int c, int d) {
    vector<vector<int>> adj(V);
    for (auto &e : edges) {
      adj[e[0]].push_back(e[1]);
      adj[e[1]].push_back(e[0]);
    }

    vector<int> low(V, 0), tin(V, 0);
    vector<bool> vis(V, false);
    set<pair<int, int>> bridges;
    int timer = 1;

    for (int i = 0; i < V; i++) {
      if (!vis[i]) {
        dfs(i, -1, adj, vis, low, tin, timer, bridges);
      }
    }

    return bridges.count({c, d}) || bridges.count({d, c});
  }

private:
  void dfs(int node, int parent, vector<vector<int>> &adj, vector<bool> &vis,
           vector<int> &low, vector<int> &tin, int &timer,
           set<pair<int, int>> &bridges) {
    vis[node] = true;
    tin[node] = low[node] = timer++;

    for (int nei : adj[node]) {
      if (nei == parent)
        continue;
      if (!vis[nei]) {
        dfs(nei, node, adj, vis, low, tin, timer, bridges);
        low[node] = min(low[node], low[nei]);
        if (low[nei] > tin[node]) {
          bridges.insert({node, nei});
          bridges.insert({nei, node});
        }
      } else {
        low[node] = min(low[node], tin[nei]);
      }
    }
  }
};
