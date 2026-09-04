class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        int n = arr.size();
        long long MOD = 1e9 + 7;
        long long total = 0;
        
        vector<int> prevSmaller(n), nextSmaller(n);
        stack<int> stk;
        
        for (int i = 0; i < n; i++) {
            while (!stk.empty() && arr[stk.top()] >= arr[i]) stk.pop();
            prevSmaller[i] = stk.empty() ? -1 : stk.top();
            stk.push(i);
        }
        
        while (!stk.empty()) stk.pop();
        for (int i = n - 1; i >= 0; i--) {
            while (!stk.empty() && arr[stk.top()] > arr[i]) stk.pop();
            nextSmaller[i] = stk.empty() ? n : stk.top();
            stk.push(i);
        }
        
        for (int i = 0; i < n; i++) {
            long long left = i - prevSmaller[i];
            long long right = nextSmaller[i] - i;
            total = (total + left * right * arr[i]) % MOD;
        }
        
        return (int) total;
    }
};