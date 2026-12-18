class Solution {
private:
    bool dfs(int node, vector<vector<int>>& graph,
             vector<int>& vis, vector<int>& pathVis) {

        vis[node] = 1;
        pathVis[node] = 1;

        for(auto adjnode : graph[node]) {

            // If node is not visited
            if(!vis[adjnode]) {
                if(dfs(adjnode, graph, vis, pathVis)) {
                    return true;
                }
            }

            // If node is already in current DFS path
            else if(pathVis[adjnode]) {
                return true;
            }
        }

        // Remove node from current DFS path
        pathVis[node] = 0;

        return false;
    }

public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {

        int n = graph.size();

        vector<int> vis(n, 0);
        vector<int> pathVis(n, 0);

        vector<int> ans;

        for(int i = 0; i < n; i++) {
            if(!vis[i]) {
                dfs(i, graph, vis, pathVis);
            }
        }

        for(int i = 0; i < n; i++) {
            if(!pathVis[i]) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};