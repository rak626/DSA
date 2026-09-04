import java.util.*;

class Solution {

    public List<Integer> articulationPoints(int V, List<List<Integer>> adj) {
        boolean[] visited = new boolean[V];
        int[] tin = new int[V];
        int[] low = new int[V];
        boolean[] isArticulation = new boolean[V];
        int[] timer = {0};

        for (int i = 0; i < V; i++) {
            if (!visited[i]) {
                dfs(i, -1, adj, visited, tin, low, timer, isArticulation);
            }
        }

        List<Integer> result = new ArrayList<>();
        for (int i = 0; i < V; i++) {
            if (isArticulation[i]) result.add(i);
        }
        return result;
    }

    private void dfs(int node, int parent, List<List<Integer>> adj,
                     boolean[] visited, int[] tin, int[] low,
                     int[] timer, boolean[] isArticulation) {
        visited[node] = true;
        tin[node] = low[node] = timer[0]++;
        int children = 0;

        for (int nei : adj.get(node)) {
            if (nei == parent) continue;
            if (!visited[nei]) {
                children++;
                dfs(nei, node, adj, visited, tin, low, timer, isArticulation);
                low[node] = Math.min(low[node], low[nei]);
                if (parent != -1 && low[nei] >= tin[node]) {
                    isArticulation[node] = true;
                }
            } else {
                low[node] = Math.min(low[node], tin[nei]);
            }
        }
        if (parent == -1 && children > 1) {
            isArticulation[node] = true;
        }
    }
}
