class Solution {
    public boolean isBipartite(int[][] graph) {
        int n = graph.length;
        int[] color = new int[n];
        java.util.Arrays.fill(color, -1);

        for (int i = 0; i < n; i++) {
            if (color[i] == -1) {
                if (!dfsCheck(graph, color, i, 0)) return false;
            }
        }
        return true;
    }

    private boolean dfsCheck(int[][] graph, int[] color, int node, int c) {
        color[node] = c;
        for (int neighbor : graph[node]) {
            if (color[neighbor] == -1) {
                if (!dfsCheck(graph, color, neighbor, 1 - c)) return false;
            } else if (color[neighbor] == c) {
                return false;
            }
        }
        return true;
    }
}
