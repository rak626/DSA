# Parsing A Boolean Expression

**Link:** [LeetCode - Parsing A Boolean Expression](https://leetcode.com/problems/parsing-a-boolean-expression/)

## Pattern
Recursion / Stack Parsing of Prefix Boolean Expressions

## Approaches

### Brute Force (Recursion)
Parse the expression recursively. When encountering `!`, `&`, or `|`, evaluate the sub-expressions.

```java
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
        pos[0] += 2; // skip '?' and '('
        if (c == '!') {
            boolean val = evaluate(expr, pos);
            pos[0]++; // skip ')'
            return !val;
        }
        boolean result = c == '&' ? true : false;
        while (pos[0] < expr.length() && expr.charAt(pos[0]) != ')') {
            boolean val = evaluate(expr, pos);
            if (c == '&') result &= val;
            else result |= val;
            if (expr.charAt(pos[0]) == ',') pos[0]++;
        }
        pos[0]++; // skip ')'
        return result;
    }
}
```

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(n) recursion stack |

### Better (Stack Iterative)
Use a stack to process the expression without recursion.

```java
import java.util.*;

class Solution {
    public boolean parseBoolExpr(String expression) {
        Deque<Character> stack = new ArrayDeque<>();
        for (char c : expression.toCharArray()) {
            if (c == '(' || c == ',') {
                continue;
            }
            if (c == '!') {
                stack.push(c);
            } else if (c == '&') {
                stack.push(c);
            } else if (c == '|') {
                stack.push(c);
            } else if (c == ')') {
                boolean andResult = true;
                boolean orResult = false;
                boolean notResult = false;
                char top = stack.pop();
                boolean hasTrue = false, hasFalse = false;
                while (top != '!' && top != '&' && top != '|') {
                    if (top == 't') hasTrue = true;
                    if (top == 'f') hasFalse = true;
                    top = stack.pop();
                }
                if (top == '&') andResult = !hasFalse;
                if (top == '|') orResult = hasTrue;
                if (top == '!') notResult = hasFalse;
                if (top == '&') stack.push(andResult ? 't' : 'f');
                else if (top == '|') stack.push(orResult ? 't' : 'f');
                else stack.push(notResult ? 't' : 'f');
            } else {
                stack.push(c);
            }
        }
        return stack.peek() == 't';
    }
}
```

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(n) |

### Optimized (Recursion with single pass)
Already O(n) with the recursion approach. Both recursion and stack are optimal.

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(n) |

### Space Optimized
Both approaches use O(n) space for the stack/recursion. No better space possible.

| | |
|---|---|
| **Time** | O(n) |
| **Space** | O(n) |
