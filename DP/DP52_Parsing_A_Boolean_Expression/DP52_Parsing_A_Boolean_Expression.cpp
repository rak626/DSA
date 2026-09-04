class Solution {
public:
    bool parseBoolExpr(string expression) {
        stack<char> st;
        for (char c : expression) {
            if (c == '(' || c == ',') {
                continue;
            }
            if (c == '!' || c == '&' || c == '|') {
                st.push(c);
            } else if (c == ')') {
                bool hasTrue = false, hasFalse = false;
                while (st.top() != '!' && st.top() != '&' && st.top() != '|') {
                    if (st.top() == 't') hasTrue = true;
                    if (st.top() == 'f') hasFalse = true;
                    st.pop();
                }
                char op = st.top();
                st.pop();
                if (op == '&') st.push(hasFalse ? 'f' : 't');
                else if (op == '|') st.push(hasTrue ? 't' : 'f');
                else st.push(hasFalse ? 't' : 'f');
            } else {
                st.push(c);
            }
        }
        return st.top() == 't';
    }
};
