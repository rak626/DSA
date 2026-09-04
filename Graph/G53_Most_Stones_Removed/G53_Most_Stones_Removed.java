import java.util.*;

class Solution {

    public int removeStones(int[][] stones) {
        int maxCoord = 0;
        for (int[] s : stones) {
            maxCoord = Math.max(maxCoord, Math.max(s[0], s[1]));
        }
        maxCoord++;
        DisjointSet ds = new DisjointSet(maxCoord * 2);

        for (int[] s : stones) {
            ds.union(s[0], s[1] + maxCoord);
        }

        Set<Integer> roots = new HashSet<>();
        for (int[] s : stones) {
            roots.add(ds.find(s[0]));
        }
        return stones.length - roots.size();
    }

    static class DisjointSet {
        int[] parent, rank;

        DisjointSet(int n) {
            parent = new int[n];
            rank = new int[n];
            for (int i = 0; i < n; i++) parent[i] = i;
        }

        int find(int x) {
            if (parent[x] != x) parent[x] = find(parent[x]);
            return parent[x];
        }

        void union(int x, int y) {
            int rx = find(x), ry = find(y);
            if (rx == ry) return;
            if (rank[rx] < rank[ry]) parent[rx] = ry;
            else if (rank[rx] > rank[ry]) parent[ry] = rx;
            else { parent[ry] = rx; rank[rx]++; }
        }
    }
}
