class Solution {
public:

    bool dfs(int node, vector<int> adj[],
             vector<int> &vis, vector<int> &pathVis)
    {
        vis[node] = 1;
        pathVis[node] = 1;

        for(auto it : adj[node]){
            if(!vis[it]){
                if(dfs(it, adj, vis, pathVis))
                    return true;   // cycle found
            }
            else if(pathVis[it]){
                return true;      // back-edge -> cycle
            }
        }

        pathVis[node] = 0;   // backtrack
        return false;
    }

    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {

        vector<int> adj[numCourses];

        for(auto &e : prerequisites){
            int u = e[1];   // prerequisite
            int v = e[0];   // course
            adj[u].push_back(v);
        }

        vector<int> vis(numCourses, 0);
        vector<int> pathVis(numCourses, 0);

        for(int i = 0; i < numCourses; i++){
            if(!vis[i]){
                if(dfs(i, adj, vis, pathVis))
                    return false;   // cycle -> cannot finish
            }
        }

        return true;
    }
};
