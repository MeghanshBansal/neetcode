class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        if (edges.size() <= 1) return {};
        unordered_set<int> visited;
        unordered_map<int, vector<int>> graph;
        for (auto &edge: edges)
        {
            graph[edge[0]].push_back(edge[1]);
        }

        stack<int> st;
        st.push(edges[0][0]);

        while (!st.empty())
        {
            int node = st.top();
            st.pop();
            visited.insert(node);
            for (int child: graph[node])
            {
                if (visited.find(child)!=visited.end() && child != node)
                {
                    return {node, child};
                }
                else 
                {
                    st.push(child);
                }
            }
        }

        return {};
    }
};
