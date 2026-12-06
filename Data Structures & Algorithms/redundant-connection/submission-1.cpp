class Solution {
   public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        if (edges.size() <= 1) return {};
        unordered_map<int, vector<int>> graph;
        for (auto& edge : edges) {
            graph[edge[0]].push_back(edge[1]);
            graph[edge[1]].push_back(edge[0]);
        }

        unordered_set<int> visited;
        unordered_map<int, int> parent;
        int start = edges[0][0];
        parent[start] = -1;

        stack<pair<int, int>> st;
        st.push({start, -1});

        int cycle_start = -1, cycle_end = -1;
        while (!st.empty() && cycle_start == -1) {
            auto [node, par] = st.top();
            st.pop();

            for (int child : graph[node]) {
                if (child == par) continue;  // 2. Ignore immediate parent

                if (visited.count(child)) {
                    cycle_start = child;
                    cycle_end = node;
                    break;
                }

                visited.insert(child);  // 3. Mark visited on push
                parent[child] = node;
                st.push({child, node});
            }
        }

        unordered_set<int> cycle_nodes;
        if (cycle_start != -1) {
            int curr = cycle_end;
            cycle_nodes.insert(cycle_start);
            while (curr != -1 && curr != cycle_start) {
                cycle_nodes.insert(curr);
                curr = parent[curr];
            }
        }

        for (int i = edges.size() - 1; i >= 0; --i) {
            if (cycle_nodes.find(edges[i][0]) != cycle_nodes.end() &&
                cycle_nodes.find(edges[i][1]) != cycle_nodes.end())
                return edges[i];
        }

        return {};
    }
};
