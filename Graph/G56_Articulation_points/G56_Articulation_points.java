import java.util.ArrayList;
import java.util.List;

class Solution {

    static ArrayList<Integer> articulationPoints(int n, int[][] edges) {
        List<List<Integer>> adj = new ArrayList<>(n);
        for (int i = 0; i < n; i++) adj.add(new ArrayList<>());

        for (int[] e : edges) {
            int u = e[0],
                v = e[1];
            adj.get(u).add(v);
            adj.get(v).add(u);
        }

        int[] tin = new int[n];
        int[] low = new int[n];
        boolean[] vis = new boolean[n];
        boolean[] mark = new boolean[n];
        int[] timer = { 1 };

        for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                dfs(i, -1, adj, tin, low, vis, mark, timer);
            }
        }
        ArrayList<Integer> ans = new ArrayList<>();
        for (int i = 0; i < n; i++) {
            if (mark[i]) ans.add(i);
        }
        if (ans.size() == 0) ans.add(-1);
        return ans;
    }

    static void dfs(
        int u,
        int parent,
        List<List<Integer>> adj,
        int[] tin,
        int[] low,
        boolean[] vis,
        boolean[] mark,
        int[] timer
    ) {
        vis[u] = true;
        tin[u] = low[u] = timer[0];
        timer[0]++;

        int child = 0;
        for (int v : adj.get(u)) {
            if (v == parent) continue;
            if (!vis[v]) {
                dfs(v, u, adj, tin, low, vis, mark, timer);
                low[u] = Math.min(low[u], low[v]);
                if (low[v] >= tin[u] && parent != -1) {
                    mark[u] = true;
                }
                child++;
            } else {
                low[u] = Math.min(low[u], tin[v]);
            }
        }
        if (child > 1 && parent == -1) {
            mark[u] = true;
        }
    }
}
