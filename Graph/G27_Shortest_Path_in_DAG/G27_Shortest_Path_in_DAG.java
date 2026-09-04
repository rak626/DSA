import java.util.*;

class Solution {
    public int[] shortestPath(int N, int M, int[][] edges) {
        List<List<int[]>> adj = new ArrayList<>();
        for (int i = 0; i < N; i++) adj.add(new ArrayList<>());

        for (int[] e : edges) {
            adj.get(e[0]).add(new int[]{e[1], e[2]});
        }

        int[] topoOrder = topoSort(N, adj);
        int[] dist = new int[N];
        Arrays.fill(dist, Integer.MAX_VALUE);
        dist[0] = 0;

        for (int node : topoOrder) {
            if (dist[node] != Integer.MAX_VALUE) {
                for (int[] neighbor : adj.get(node)) {
                    if (dist[node] + neighbor[1] < dist[neighbor[0]]) {
                        dist[neighbor[0]] = dist[node] + neighbor[1];
                    }
                }
            }
        }

        for (int i = 0; i < N; i++) {
            if (dist[i] == Integer.MAX_VALUE) dist[i] = -1;
        }
        return dist;
    }

    private int[] topoSort(int N, List<List<int[]>> adj) {
        int[] inDegree = new int[N];
        for (int i = 0; i < N; i++) {
            for (int[] neighbor : adj.get(i)) {
                inDegree[neighbor[0]]++;
            }
        }

        Queue<Integer> queue = new LinkedList<>();
        for (int i = 0; i < N; i++) {
            if (inDegree[i] == 0) queue.offer(i);
        }

        int[] result = new int[N];
        int idx = 0;
        while (!queue.isEmpty()) {
            int node = queue.poll();
            result[idx++] = node;
            for (int[] neighbor : adj.get(node)) {
                inDegree[neighbor[0]]--;
                if (inDegree[neighbor[0]] == 0) queue.offer(neighbor[0]);
            }
        }
        return result;
    }
}
