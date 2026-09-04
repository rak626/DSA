import java.util.*;

class TreeNode {
    int val;
    TreeNode left;
    TreeNode right;
    TreeNode() {}
    TreeNode(int val) { this.val = val; }
    TreeNode(int val, TreeNode left, TreeNode right) {
        this.val = val;
        this.left = left;
        this.right = right;
    }
}

class Solution {
    Map<Integer, TreeNode> parent = new HashMap<>();
    TreeNode startNode;
    
    public int amountOfTime(TreeNode root, int start) {
        buildParentMap(root, null, start);
        
        Queue<TreeNode> queue = new LinkedList<>();
        Set<TreeNode> visited = new HashSet<>();
        queue.offer(startNode);
        visited.add(startNode);
        
        int time = -1;
        while (!queue.isEmpty()) {
            int size = queue.size();
            for (int i = 0; i < size; i++) {
                TreeNode node = queue.poll();
                List<TreeNode> neighbors = new ArrayList<>();
                neighbors.add(node.left);
                neighbors.add(node.right);
                neighbors.add(parent.get(node));
                for (TreeNode nb : neighbors) {
                    if (nb != null && !visited.contains(nb)) {
                        queue.offer(nb);
                        visited.add(nb);
                    }
                }
            }
            time++;
        }
        
        return time;
    }
    
    private void buildParentMap(TreeNode node, TreeNode par, int start) {
        if (node == null) return;
        if (node.val == start) startNode = node;
        parent.put(node, par);
        buildParentMap(node.left, node, start);
        buildParentMap(node.right, node, start);
    }
}
