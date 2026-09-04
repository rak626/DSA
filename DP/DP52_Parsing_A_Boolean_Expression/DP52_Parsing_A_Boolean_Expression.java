class Solution {
    public boolean parseBoolExpr(String expression) {
        int[] pos = {0};
        return evaluate(expression, pos);
    }

    private boolean evaluate(String expr, int[] pos) {
        char c = expr.charAt(pos[0]);
        if (c == 't') {
            pos[0]++;
            return true;
        }
        if (c == 'f') {
            pos[0]++;
            return false;
        }
        pos[0] += 2;
        boolean first = evaluate(expr, pos);
        boolean result;
        if (c == '!') {
            pos[0]++;
            return !first;
        }
        result = first;
        while (pos[0] < expr.length() && expr.charAt(pos[0]) != ')') {
            if (expr.charAt(pos[0]) == ',') {
                pos[0]++;
            } else {
                boolean val = evaluate(expr, pos);
                if (c == '&') result &= val;
                else result |= val;
            }
        }
        pos[0]++;
        return result;
    }
}
