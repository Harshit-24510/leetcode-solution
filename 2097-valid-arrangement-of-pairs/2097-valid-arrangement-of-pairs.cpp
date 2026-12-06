
class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> deg;

        for(auto &p : pairs) {
            adj[p[0]].push_back(p[1]);
            deg[p[0]]++;
            deg[p[1]]--;
        }

        int start = pairs[0][0];

        for(auto &[u, d] : deg) {
            if(d == 1) {
                start = u;
                break;
            }
        }

        vector<int> path;
        function<void(int)> dfs = [&](int u) {
            while(!adj[u].empty()) {
                int v = adj[u].back();
                adj[u].pop_back();
                dfs(v);
            }
            path.push_back(u);
        };

        dfs(start);
        reverse(path.begin(), path.end());

        vector<vector<int>> ans;
        for(int i = 1; i < path.size(); i++)
            ans.push_back({path[i-1], path[i]});

        return ans;
    }
};
