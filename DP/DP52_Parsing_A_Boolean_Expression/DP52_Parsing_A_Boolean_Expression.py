class Solution:
    def parseBoolExpr(self, expression: str) -> bool:
        pos: list[int] = [0]

        def evaluate() -> bool:
            c: str = expression[pos[0]]
            if c == 't':
                pos[0] += 1
                return True
            if c == 'f':
                pos[0] += 1
                return False
            pos[0] += 2
            if c == '!':
                val: bool = evaluate()
                pos[0] += 1
                return not val
            result: bool = True if c == '&' else False
            first_val: bool = evaluate()
            result = first_val
            while pos[0] < len(expression) and expression[pos[0]] != ')':
                if expression[pos[0]] == ',':
                    pos[0] += 1
                else:
                    val: bool = evaluate()
                    if c == '&':
                        result = result and val
                    else:
                        result = result or val
            pos[0] += 1
            return result

        return evaluate()
