#include <algorithm>
#include <set>
#include <vector>
using namespace std;

class Solution {
public:
  vector<int> articulationPoints(int V, vector<vector<int>> &edges) {
    vector<vector<int>> adj(V);
    for (auto &e : edges) {
      adj[e[0]].push_back(e[1]);
      adj[e[1]].push_back(e[0]);
    }

    vector<int> tin(V, 0), low(V, 0);
    vector<bool> vis(V, false);
    set<int> articulation_points;
    int timer = 0;

    for (int i = 0; i < V; i++) {
      if (!vis[i]) {
        dfs(i, -1, adj, vis, tin, low, timer, articulation_points);
      }
    }

    if (articulation_points.empty())
      return {-1};
    return vector<int>(articulation_points.begin(), articulation_points.end());
  }

private:
  void dfs(int node, int parent, vector<vector<int>> &adj, vector<bool> &vis,
           vector<int> &tin, vector<int> &low, int &timer, set<int> &points) {
    vis[node] = true;
    tin[node] = low[node] = timer++;
    int child = 0;

    for (int nei : adj[node]) {
      if (nei == parent)
        continue;
      if (!vis[nei]) {
        child++;
        dfs(nei, node, adj, vis, tin, low, timer, points);
        low[node] = min(low[node], low[nei]);
        if (low[nei] >= tin[node] && parent != -1) {
          points.insert(node);
        }
      } else {
        low[node] = min(low[node], tin[nei]);
      }
    }
    if (child > 1 && parent == -1) {
      points.insert(node);
    }
  }
};
