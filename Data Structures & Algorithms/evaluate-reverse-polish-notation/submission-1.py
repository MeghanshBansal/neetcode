class Solution:
    def evalRPN(self, tokens: List[str]) -> int:
        stack = []
        operators = {"+", "-", "*", "/"}
        for i in tokens:
            if i in operators:
                b = stack.pop()
                a = stack.pop()
                res = str(eval(a + i + b))
                stack.append(res)
            else:
                stack.append(i)
        return eval(stack.pop())