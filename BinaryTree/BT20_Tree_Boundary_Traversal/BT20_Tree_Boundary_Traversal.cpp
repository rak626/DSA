struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution {
public:
    vector<int> boundaryTraversal(TreeNode* root) {
        vector<int> result;
        if (!root) return result;
        
        result.push_back(root->val);
        addLeftBoundary(root->left, result);
        addLeaves(root->left, result);
        addLeaves(root->right, result);
        addRightBoundary(root->right, result);
        
        return result;
    }
    
    void addLeftBoundary(TreeNode* node, vector<int>& result) {
        while (node) {
            if (node->left || node->right) {
                result.push_back(node->val);
            }
            node = node->left ? node->left : node->right;
        }
    }
    
    void addLeaves(TreeNode* node, vector<int>& result) {
        if (!node) return;
        if (!node->left && !node->right) {
            result.push_back(node->val);
            return;
        }
        addLeaves(node->left, result);
        addLeaves(node->right, result);
    }
    
    void addRightBoundary(TreeNode* node, vector<int>& result) {
        stack<int> stk;
        while (node) {
            if (node->left || node->right) {
                stk.push(node->val);
            }
            node = node->right ? node->right : node->left;
        }
        while (!stk.empty()) {
            result.push_back(stk.top());
            stk.pop();
        }
    }
};
