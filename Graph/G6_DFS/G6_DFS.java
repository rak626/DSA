import java.util.ArrayList;
import java.util.List;

/**
 * Problem: Depth First Search (DFS)
 * Difficulty: Medium
 * Tags: graph, dfs
 *
 * <p><strong>Approach:</strong></p>
 * <ul>
 *     <li>Performs a recursive depth-first search starting from node 0.</li>
 *     <li>Marks each visited node using a boolean array to avoid revisiting.</li>
 *     <li>Explores as deep as possible along each branch before backtracking.</li>
 * </ul>
 *
 * <p><strong>Time Complexity:</strong> O(V + E)</p>
 * <p><strong>Space Complexity:</strong> O(V)</p>
 * <ul>
 *     <li>For visited array and recursion stack in the worst case</li>
 * </ul>
 *
 * <p><strong>Note:</strong> This implementation starts DFS from node 0 and assumes the graph is connected.
 * For disconnected graphs, a loop over all nodes is needed.</p>
 */
public class G6_DFS {

    private List<Integer> result;
    private boolean[] vis;

    public List<Integer> dfsOfGraph(int V, List<List<Integer>> adj) {
        result = new ArrayList<>();
        vis = new boolean[V];
        dfs(0, adj);
        return result;
    }

    private void dfs(int node, List<List<Integer>> adj) {
        vis[node] = true;
        result.add(node);
        for (Integer v : adj.get(node)) {
            if (!vis[v]) {
                dfs(v, adj);
            }
        }
    }
}
