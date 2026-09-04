class StockSpanner {
    stack<pair<int,int>> stk;
    int index = 0;
public:
    StockSpanner() {}
    
    int next(int price) {
        while (!stk.empty() && stk.top().second <= price) {
            stk.pop();
        }
        int span = stk.empty() ? index + 1 : index - stk.top().first;
        stk.push({index, price});
        index++;
        return span;
    }
};