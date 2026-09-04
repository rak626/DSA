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
    public List<List<Integer>> oneTraversal(TreeNode root) {
        List<List<Integer>> result = new ArrayList<>();
        List<Integer> preorder = new ArrayList<>();
        List<Integer> inorder = new ArrayList<>();
        List<Integer> postorder = new ArrayList<>();
        
        if (root == null) return result;
        
        Stack<Object[]> stack = new Stack<>();
        stack.push(new Object[]{root, 1});
        
        while (!stack.isEmpty()) {
            Object[] curr = stack.pop();
            TreeNode node = (TreeNode) curr[0];
            int state = (int) curr[1];
            
            if (state == 1) {
                preorder.add(node.val);
                stack.push(new Object[]{node, 2});
                if (node.left != null) stack.push(new Object[]{node.left, 1});
            } else if (state == 2) {
                inorder.add(node.val);
                stack.push(new Object[]{node, 3});
                if (node.right != null) stack.push(new Object[]{node.right, 1});
            } else {
                postorder.add(node.val);
            }
        }
        
        result.add(preorder);
        result.add(inorder);
        result.add(postorder);
        return result;
    }
}
