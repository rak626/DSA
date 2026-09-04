import java.util.*;

class Solution {
    public boolean isCycle(int V, ArrayList<ArrayList<Integer>> adj) {
        boolean[] visited = new boolean[V];

        for (int i = 0; i < V; i++) {
            if (!visited[i]) {
                if (bfsCheck(adj, visited, i)) return true;
            }
        }
        return false;
    }

    private boolean bfsCheck(ArrayList<ArrayList<Integer>> adj, boolean[] visited, int start) {
        Queue<int[]> queue = new LinkedList<>();
        queue.offer(new int[]{start, -1});
        visited[start] = true;

        while (!queue.isEmpty()) {
            int[] node = queue.poll();
            int curr = node[0], parent = node[1];

            for (int neighbor : adj.get(curr)) {
                if (!visited[neighbor]) {
                    visited[neighbor] = true;
                    queue.offer(new int[]{neighbor, curr});
                } else if (neighbor != parent) {
                    return true;
                }
            }
        }
        return false;
    }
}
