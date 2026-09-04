struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution {
    unordered_map<TreeNode*, TreeNode*> parent;
public:
    void buildParentMap(TreeNode* node, TreeNode* par) {
        if (!node) return;
        parent[node] = par;
        buildParentMap(node->left, node);
        buildParentMap(node->right, node);
    }
    
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        vector<int> result;
        if (!root) return result;
        
        buildParentMap(root, nullptr);
        
        queue<TreeNode*> q;
        unordered_set<TreeNode*> visited;
        q.push(target);
        visited.insert(target);
        
        int distance = 0;
        while (!q.empty()) {
            if (distance == k) {
                while (!q.empty()) {
                    result.push_back(q.front()->val);
                    q.pop();
                }
                return result;
            }
            int size = q.size();
            for (int i = 0; i < size; i++) {
                TreeNode* node = q.front();
                q.pop();
                
                vector<TreeNode*> neighbors = {node->left, node->right, parent[node]};
                for (TreeNode* nb : neighbors) {
                    if (nb && visited.find(nb) == visited.end()) {
                        q.push(nb);
                        visited.insert(nb);
                    }
                }
            }
            distance++;
        }
        
        return result;
    }
};
