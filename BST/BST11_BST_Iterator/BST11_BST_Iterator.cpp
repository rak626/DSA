struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class BSTIterator {
    stack<TreeNode*> stk;
public:
    BSTIterator(TreeNode* root) {
        pushAll(root);
    }
    
    int next() {
        TreeNode* node = stk.top();
        stk.pop();
        pushAll(node->right);
        return node->val;
    }
    
    bool hasNext() {
        return !stk.empty();
    }
    
    void pushAll(TreeNode* node) {
        while (node) {
            stk.push(node);
            node = node->left;
        }
    }
};