import java.util.*;

class StockSpanner {
    private Stack<int[]> stack;
    private int index;
    
    public StockSpanner() {
        stack = new Stack<>();
        index = 0;
    }
    
    public int next(int price) {
        while (!stack.isEmpty() && stack.peek()[1] <= price) {
            stack.pop();
        }
        int span = stack.isEmpty() ? index + 1 : index - stack.peek()[0];
        stack.push(new int[]{index, price});
        index++;
        return span;
    }
}