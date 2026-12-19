
class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int v = graph.size();

        queue<int> q;
        vector<vector<int>> topo(v);
        vector<int> indegree(v, 0);
        vector<int> safenodes;

        // Reverse graph banana
        for(int i = 0; i < v; i++) {
            for(auto it : graph[i]) {
                topo[it].push_back(i);
                indegree[i]++;
            }
        }

        // Terminal nodes ko queue mein daalna
        for(int i = 0; i < v; i++) {
            if(indegree[i] == 0) {
                q.push(i);
            }
        }

    
        while(!q.empty()) {
            int node = q.front();
            q.pop();

            safenodes.push_back(node);

            for(auto it : topo[node]) {
                indegree[it]--;

                if(indegree[it] == 0) {
                    q.push(it);
                }
            }
        }

        sort(safenodes.begin(), safenodes.end());

        return safenodes;
    }
};
