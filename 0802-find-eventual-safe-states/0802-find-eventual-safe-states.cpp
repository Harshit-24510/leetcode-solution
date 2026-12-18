class Solution {
public:
    bool dfs(int node, vector<vector<int>>& graph, vector<int>& vis) {
        vis[node] = 1;

        for(auto adjnode : graph[node]) {
            if(vis[adjnode] == 1) return false;

            if(vis[adjnode] == 0) {
                if(!dfs(adjnode, graph, vis)) return false;
            }
        }

        vis[node] = 2;
        return true;
    }

    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n = graph.size();

        vector<int> vis(n, 0);
        vector<int> ans;

        for(int i = 0; i < n; i++) {
            if(vis[i] == 0) {
                dfs(i, graph, vis);
            }
        }

        for(int i = 0; i < n; i++) {
            if(vis[i] == 2) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};