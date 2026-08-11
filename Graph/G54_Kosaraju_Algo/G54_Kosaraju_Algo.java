import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.Deque;
import java.util.List;

/**
 * Problem: Count Strongly Connected Components (SCCs) in a directed graph
 * <ul>
 *   <li><a href="https://www.geeksforgeeks.org/problems/strongly-connected-components-kosarajus-algo/1">Count Strongly Connected Components</a></li>
 *   <li>Difficulty: Medium</li>
 *   <li>Tags: Graph, DFS, Kosaraju's Algorithm, Strongly Connected Components</li>
 * </ul>
 *
 * <p>Approach:
 * <ol>
 *   <li>Perform a DFS on the original graph and push nodes to a stack in order of finishing time.</li>
 *   <li>Transpose the graph (reverse all edges).</li>
 *   <li>Perform DFS on the transposed graph in the order defined by the stack.</li>
 *   <li>Each DFS on the transposed graph gives __1__ strongly connected component.</li>
 * </ol>
 * </p>
 *
 * <p>Time Complexity: O(V + E) where V is the number of vertices and E is the number of edges.</p>
 * <p>Space Complexity: O(V + E) for adjacency list + O(V) for stack and visited array.</p>
 */
public class G54_Kosaraju_Algo {

    public int kosaraju(int V, int[][] edges) {
        // code here
        List<List<Integer>> adj = new ArrayList<>(V);
        for (int i = 0; i < V; i++) {
            adj.add(new ArrayList<>());
        }

        for (int[] e : edges) {
            int u = e[0],
                v = e[1];
            adj.get(u).add(v);
        }

        Deque<Integer> st = new ArrayDeque<>();
        boolean[] vis = new boolean[V];

        // step 1: do dfs to get finishing time
        for (int i = 0; i < V; i++) {
            if (!vis[i]) {
                dfs(i, adj, vis, st);
            }
        }

        // step 2: transpose the adj list or reverse it.
        List<List<Integer>> adjT = new ArrayList<>(V);
        for (int i = 0; i < V; i++) {
            adjT.add(new ArrayList<>());
        }
        for (int u = 0; u < V; u++) {
            for (int v : adj.get(u)) {
                adjT.get(v).add(u);
            }
        }

        // step3: dfs agin on adjT
        vis = new boolean[V];
        int scc = 0;
        while (!st.isEmpty()) {
            int node = st.pop();
            if (!vis[node]) {
                scc++;
                dfs2(node, adjT, vis);
            }
        }
        return scc;
    }

    private void dfs(
        int node,
        List<List<Integer>> adj,
        boolean[] vis,
        Deque<Integer> st
    ) {
        vis[node] = true;
        for (int nei : adj.get(node)) {
            if (!vis[nei]) {
                dfs(nei, adj, vis, st);
            }
        }
        st.push(node);
    }

    private void dfs2(int node, List<List<Integer>> adjT, boolean[] vis) {
        vis[node] = true;

        for (int nei : adjT.get(node)) {
            if (!vis[nei]) {
                dfs2(nei, adjT, vis);
            }
        }
    }
}
