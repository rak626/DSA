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
    Map<Integer, Integer> inorderMap = new HashMap<>();
    int postorderIndex;
    
    public TreeNode buildTree(int[] inorder, int[] postorder) {
        for (int i = 0; i < inorder.length; i++) {
            inorderMap.put(inorder[i], i);
        }
        postorderIndex = postorder.length - 1;
        return build(postorder, 0, inorder.length - 1);
    }
    
    private TreeNode build(int[] postorder, int left, int right) {
        if (left > right) return null;
        
        int rootVal = postorder[postorderIndex--];
        TreeNode root = new TreeNode(rootVal);
        
        int mid = inorderMap.get(rootVal);
        
        root.right = build(postorder, mid + 1, right);
        root.left = build(postorder, left, mid - 1);
        
        return root;
    }
}
