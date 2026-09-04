struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution {
    int index = 0;
public:
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        return build(preorder, INT_MAX);
    }
    
    TreeNode* build(vector<int>& preorder, int bound) {
        if (index >= preorder.size() || preorder[index] > bound) return nullptr;
        TreeNode* node = new TreeNode(preorder[index]);
        index++;
        node->left = build(preorder, node->val);
        node->right = build(preorder, bound);
        return node;
    }
};