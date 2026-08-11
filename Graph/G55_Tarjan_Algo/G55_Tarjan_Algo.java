import java.util.ArrayList;
import java.util.HashSet;
import java.util.List;
import java.util.Set;

class Solution {

    private record Node(int src, int dst) {}

    public boolean isBridge(int V, int[][] edges, int c, int d) {
        List<List<Integer>> adj = new ArrayList<>(V);
        for (int i = 0; i < V; i++) adj.add(new ArrayList<>());
        for (int[] e : edges) {
            int u = e[0],
                v = e[1];
            adj.get(u).add(v);
            adj.get(v).add(u);
        }

        int[] low = new int[V];
        int[] tin = new int[V];
        boolean[] vis = new boolean[V];
        Set<Node> bridges = new HashSet<>();
        int[] timer = { 1 };
        for (int i = 0; i < V; i++) {
            if (!vis[i]) {
                dfs(i, -1, adj, vis, low, tin, timer, bridges);
            }
        }

        return (
            bridges.contains(new Node(c, d)) || bridges.contains(new Node(d, c))
        );
    }

    private void dfs(
        int node,
        int parent,
        List<List<Integer>> adj,
        boolean[] vis,
        int[] low,
        int[] tin,
        int[] timer,
        Set<Node> bridges
    ) {
        vis[node] = true;
        tin[node] = low[node] = timer[0]++;

        for (int nei : adj.get(node)) {
            if (nei == parent) continue;
            if (!vis[nei]) {
                dfs(nei, node, adj, vis, low, tin, timer, bridges);
                low[node] = Math.min(low[node], low[nei]);

                if (low[nei] > tin[node]) {
                    bridges.add(new Node(node, nei));
                }
            } else {
                low[node] = Math.min(low[node], tin[nei]);
            }
        }
    }
}
