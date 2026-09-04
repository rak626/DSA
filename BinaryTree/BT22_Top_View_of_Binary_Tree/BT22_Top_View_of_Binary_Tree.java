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
    public List<Integer> topView(TreeNode root) {
        List<Integer> result = new ArrayList<>();
        if (root == null) return result;
        
        TreeMap<Integer, Integer> map = new TreeMap<>();
        Queue<Object[]> queue = new LinkedList<>();
        queue.offer(new Object[]{root, 0});
        
        while (!queue.isEmpty()) {
            Object[] curr = queue.poll();
            TreeNode node = (TreeNode) curr[0];
            int col = (int) curr[1];
            
            if (!map.containsKey(col)) {
                map.put(col, node.val);
            }
            
            if (node.left != null) queue.offer(new Object[]{node.left, col - 1});
            if (node.right != null) queue.offer(new Object[]{node.right, col + 1});
        }
        
        for (int val : map.values()) {
            result.add(val);
        }
        
        return result;
    }
}
