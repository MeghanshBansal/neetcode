class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<string> st;
        unordered_set<string> symbols = {"+", "-", "*", "/"};
        int n = tokens.size();
        for (int i = 0; i < n; ++i)
        {
            if (symbols.find(tokens[i]) == symbols.end())
                st.push(tokens[i]);
            else
            {
                int b = stoi(st.top()); st.pop();
                int a = stoi(st.top()); st.pop();
                int result; 
                if (tokens[i] == "+") result = a + b;
                else if (tokens[i] == "-") result = a - b;
                else if (tokens[i] == "*") result = a * b; 
                else result = a / b;
                st.push(to_string(result));
            }
        }
        return stoi(st.top());
    }
};
