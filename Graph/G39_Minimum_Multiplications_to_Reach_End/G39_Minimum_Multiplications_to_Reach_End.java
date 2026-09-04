import java.util.*;

class Solution {

    public int minimumMultiplications(int[] arr, int start, int end) {
        if (start == end) return 0;
        int mod = 100000;
        int[] dist = new int[mod];
        Arrays.fill(dist, Integer.MAX_VALUE);
        dist[start] = 0;

        Queue<Integer> queue = new LinkedList<>();
        queue.offer(start);
        int steps = 0;

        while (!queue.isEmpty()) {
            int size = queue.size();
            steps++;
            for (int i = 0; i < size; i++) {
                int curr = queue.poll();
                for (int num : arr) {
                    int next = (curr * num) % mod;
                    if (next == end) return steps;
                    if (dist[next] > steps) {
                        dist[next] = steps;
                        queue.offer(next);
                    }
                }
            }
        }
        return -1;
    }
}
