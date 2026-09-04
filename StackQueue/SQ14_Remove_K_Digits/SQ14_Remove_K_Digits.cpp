class Solution {
public:
    string removeKDigits(string num, int k) {
        stack<char> stk;
        
        for (char digit : num) {
            while (!stk.empty() && k > 0 && stk.top() > digit) {
                stk.pop();
                k--;
            }
            stk.push(digit);
        }
        
        while (k > 0) {
            stk.pop();
            k--;
        }
        
        string result;
        bool leadingZero = true;
        while (!stk.empty()) {
            result += stk.top();
            stk.pop();
        }
        reverse(result.begin(), result.end());
        
        int start = 0;
        while (start < result.size() && result[start] == '0') start++;
        result = result.substr(start);
        
        return result.empty() ? "0" : result;
    }
};