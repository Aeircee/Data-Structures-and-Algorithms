class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> degree;

        int n = pairs.size();

        adj.reserve(n);
        degree.reserve(n * 2);

        for (auto& p : pairs) {
            adj[p[0]].push_back(p[1]);
            degree[p[0]]++;
            degree[p[1]]--;
        }

        int start = pairs[0][0];

        for (auto& [node, d] : degree) {
            if (d == 1) {
                start = node;
                break;
            }
        }

        vector<int> st;
        st.reserve(n + 1);
        st.push_back(start);

        vector<vector<int>> ans;
        ans.reserve(n);

        while (!st.empty()) {
            int u = st.back();
            auto it = adj.find(u);

            if (it != adj.end() && !it->second.empty()) {
                int v = it->second.back();
                it->second.pop_back();
                st.push_back(v);
            } else {
                st.pop_back();

                if (!st.empty()) {
                    ans.push_back({st.back(), u});
                }
            }
        }

        reverse(ans.begin(), ans.end());
        return ans;
    }
};