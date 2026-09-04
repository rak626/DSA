import java.util.*;

class Solution {
    public boolean isCycle(int V, ArrayList<ArrayList<Integer>> adj) {
        boolean[] visited = new boolean[V];
        boolean[] inStack = new boolean[V];

        for (int i = 0; i < V; i++) {
            if (!visited[i]) {
                if (dfsCheck(adj, visited, inStack, i)) return true;
            }
        }
        return false;
    }

    private boolean dfsCheck(ArrayList<ArrayList<Integer>> adj, boolean[] visited, boolean[] inStack, int node) {
        visited[node] = true;
        inStack[node] = true;

        for (int neighbor : adj.get(node)) {
            if (inStack[neighbor]) return true;
            if (!visited[neighbor]) {
                if (dfsCheck(adj, visited, inStack, neighbor)) return true;
            }
        }

        inStack[node] = false;
        return false;
    }
}
