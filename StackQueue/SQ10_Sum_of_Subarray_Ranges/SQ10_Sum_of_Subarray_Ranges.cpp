class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long total = 0;
        
        vector<int> prevSmaller(n), nextSmaller(n), prevGreater(n), nextGreater(n);
        stack<int> stk;
        
        for (int i = 0; i < n; i++) {
            while (!stk.empty() && nums[stk.top()] >= nums[i]) stk.pop();
            prevSmaller[i] = stk.empty() ? -1 : stk.top();
            stk.push(i);
        }
        
        while (!stk.empty()) stk.pop();
        for (int i = n - 1; i >= 0; i--) {
            while (!stk.empty() && nums[stk.top()] > nums[i]) stk.pop();
            nextSmaller[i] = stk.empty() ? n : stk.top();
            stk.push(i);
        }
        
        while (!stk.empty()) stk.pop();
        for (int i = 0; i < n; i++) {
            while (!stk.empty() && nums[stk.top()] <= nums[i]) stk.pop();
            prevGreater[i] = stk.empty() ? -1 : stk.top();
            stk.push(i);
        }
        
        while (!stk.empty()) stk.pop();
        for (int i = n - 1; i >= 0; i--) {
            while (!stk.empty() && nums[stk.top()] < nums[i]) stk.pop();
            nextGreater[i] = stk.empty() ? n : stk.top();
            stk.push(i);
        }
        
        for (int i = 0; i < n; i++) {
            long long asMin = (long long)(i - prevSmaller[i]) * (nextSmaller[i] - i);
            long long asMax = (long long)(i - prevGreater[i]) * (nextGreater[i] - i);
            total += (asMax - asMin) * nums[i];
        }
        
        return total;
    }
};