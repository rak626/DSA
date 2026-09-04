#include <unordered_map>

class Solution {
public:
    string infixToPostfix(string s) {
        unordered_map<char, int> precedence;
        precedence['+'] = 1;
        precedence['-'] = 1;
        precedence['*'] = 2;
        precedence['/'] = 2;
        precedence['^'] = 3;
        
        string result;
        stack<char> stk;
        
        for (char c : s) {
            if (isalnum(c)) {
                result += c;
            } else if (c == '(') {
                stk.push(c);
            } else if (c == ')') {
                while (!stk.empty() && stk.top() != '(') {
                    result += stk.top();
                    stk.pop();
                }
                stk.pop();
            } else {
                while (!stk.empty() && stk.top() != '(' && 
                       precedence[stk.top()] >= precedence[c]) {
                    result += stk.top();
                    stk.pop();
                }
                stk.push(c);
            }
        }
        
        while (!stk.empty()) {
            result += stk.top();
            stk.pop();
        }
        
        return result;
    }
};