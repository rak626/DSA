import java.util.*;

class Solution {
    public List<Integer> eventualSafeNodes(int[][] graph) {
        int n = graph.length;
        int[] state = new int[n]; // 0=unvisited, 1=safe, 2=unsafe
        List<Integer> result = new ArrayList<>();

        for (int i = 0; i < n; i++) {
            if (dfs(graph, state, i) == 1) {
                result.add(i);
            }
        }
        return result;
    }

    private int dfs(int[][] graph, int[] state, int node) {
        if (state[node] != 0) return state[node];
        state[node] = 2; // mark as unsafe tentatively
        for (int neighbor : graph[node]) {
            if (dfs(graph, state, neighbor) == 2) {
                return 2;
            }
        }
        state[node] = 1; // safe
        return 1;
    }
}
