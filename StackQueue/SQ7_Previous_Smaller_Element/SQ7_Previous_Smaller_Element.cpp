class Solution {
public:
    vector<int> previousSmallerElement(vector<int>& arr) {
        vector<int> result;
        stack<int> stk;
        
        for (int num : arr) {
            while (!stk.empty() && stk.top() >= num) {
                stk.pop();
            }
            result.push_back(stk.empty() ? -1 : stk.top());
            stk.push(num);
        }
        
        return result;
    }
};