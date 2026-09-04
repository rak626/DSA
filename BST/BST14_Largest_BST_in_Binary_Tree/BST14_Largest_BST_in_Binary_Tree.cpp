struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

struct Info {
    int size, min, max;
    bool isBST;
};

class Solution {
    int largestSize = 0;
public:
    int largestBST(TreeNode* root) {
        largestBSTHelper(root);
        return largestSize;
    }
    
    Info largestBSTHelper(TreeNode* node) {
        if (!node) return {0, INT_MAX, INT_MIN, true};
        
        Info left = largestBSTHelper(node->left);
        Info right = largestBSTHelper(node->right);
        
        if (left.isBST && right.isBST && 
            node->val > left.max && node->val < right.min) {
            int size = left.size + right.size + 1;
            largestSize = max(largestSize, size);
            return {size, min(node->val, left.min), 
                    max(node->val, right.max), true};
        }
        
        return {left.size + right.size + 1, INT_MIN, INT_MAX, false};
    }
};