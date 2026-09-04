import java.util.*;

class Solution {
    public boolean isCycle(int V, ArrayList<ArrayList<Integer>> adj) {
        boolean[] visited = new boolean[V];

        for (int i = 0; i < V; i++) {
            if (!visited[i]) {
                if (dfsCheck(adj, visited, i, -1)) return true;
            }
        }
        return false;
    }

    private boolean dfsCheck(ArrayList<ArrayList<Integer>> adj, boolean[] visited, int node, int parent) {
        visited[node] = true;
        for (int neighbor : adj.get(node)) {
            if (!visited[neighbor]) {
                if (dfsCheck(adj, visited, neighbor, node)) return true;
            } else if (neighbor != parent) {
                return true;
            }
        }
        return false;
    }
}
