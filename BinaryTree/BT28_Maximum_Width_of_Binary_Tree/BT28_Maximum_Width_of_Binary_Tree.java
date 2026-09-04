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
    public int widthOfBinaryTree(TreeNode root) {
        if (root == null) return 0;
        
        int maxWidth = 0;
        Queue<Object[]> queue = new LinkedList<>();
        queue.offer(new Object[]{root, 0L});
        
        while (!queue.isEmpty()) {
            int size = queue.size();
            long leftMost = (long) ((Object[]) queue.peek())[1];
            long rightMost = leftMost;
            
            for (int i = 0; i < size; i++) {
                Object[] curr = queue.poll();
                TreeNode node = (TreeNode) curr[0];
                long index = (long) curr[1];
                rightMost = index;
                
                if (node.left != null) queue.offer(new Object[]{node.left, 2 * index});
                if (node.right != null) queue.offer(new Object[]{node.right, 2 * index + 1});
            }
            
            maxWidth = Math.max(maxWidth, (int) (rightMost - leftMost + 1));
        }
        
        return maxWidth;
    }
}
