class Solution:
    def evalRPN(self, tokens: List[str]) -> int:
        stack = []
        operators = {"+", "-", "*", "/"}
        for i in tokens:
            if i in operators:
                b = int(stack.pop())
                a = int(stack.pop())
                res = 0
                match i: 
                    case "+":
                        res = a + b
                    case "-":
                        res = a - b 
                    case "*":
                        res = a * b 
                    case "/": 
                        res = max(0 , a // b)
                stack.append(res)
            else: 
                stack.append(int(i))
                
        return stack.pop()