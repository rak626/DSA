import java.util.*;

class Solution {

    public int spanningTree(int V, List<List<int[]>> adj) {
        boolean[] visited = new boolean[V];
        PriorityQueue<int[]> pq = new PriorityQueue<>(Comparator.comparingInt(a -> a[0]));
        pq.offer(new int[]{0, 0});
        int totalWeight = 0;

        while (!pq.isEmpty()) {
            int[] curr = pq.poll();
            int w = curr[0], u = curr[1];
            if (visited[u]) continue;
            visited[u] = true;
            totalWeight += w;
            for (int[] edge : adj.get(u)) {
                int v = edge[0], weight = edge[1];
                if (!visited[v]) {
                    pq.offer(new int[]{weight, v});
                }
            }
        }
        return totalWeight;
    }
}
