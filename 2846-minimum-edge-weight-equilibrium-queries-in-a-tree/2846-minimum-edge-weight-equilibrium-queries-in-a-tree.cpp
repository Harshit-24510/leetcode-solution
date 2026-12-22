
class Solution {
public:
    int LOG;

    int getLCA(int a, int b, auto& ancestor_table, auto& depth){
        if(depth[a]<depth[b]) swap(a,b);
        int diff = depth[a] - depth[b];

        for(int j=0; j<LOG; j++){
            if(diff & (1 << j)){
                a = ancestor_table[a][j];
            }
        }
        if(a == b) return a;

        for(int j=LOG-1; j>=0; j--){
            if(ancestor_table[a][j] != ancestor_table[b][j]){
                a = ancestor_table[a][j];
                b = ancestor_table[b][j];
            }
        }
        return ancestor_table[a][0];
    }

    int solve(int a, int b, auto& freq, auto& ancestor_table, auto& depth){
        int lca = getLCA(a, b, ancestor_table, depth);
        int maxFreq = 0;
        for(int w=1; w<=26; w++){
            int count = freq[a][w] + freq[b][w] - 2*freq[lca][w];
            maxFreq = max(maxFreq, count);
        }
        int pathLength = depth[a] + depth[b] - 2*depth[lca];
        return pathLength - maxFreq;
    }

    vector<int> minOperationsQueries(int n, vector<vector<int>>& edges, vector<vector<int>>& queries){
        LOG = 0;
        while((1<<LOG) <= n){
            LOG++;
        }

        vector<vector<pair<int,int>>> adj(n);
        for(int i=0; i<edges.size(); i++){
            int u = edges[i][0];
            int v = edges[i][1];
            int w = edges[i][2];
            adj[u].push_back({v,w});
            adj[v].push_back({u,w});
        }

        vector<vector<int>> freq(n, vector<int>(27,0));
        vector<vector<int>> ancestor_table(n, vector<int>(LOG,0));

        vector<int> depth(n,0);
        vector<int> parent(n,-1);

        queue<int> q;

        q.push(0);
        parent[0] = 0;

        while(!q.empty()){
            int node = q.front();
            q.pop();

            for(auto it : adj[node]){
                int nextnode = it.first;
                int weight = it.second;

                if(nextnode == parent[node]) continue;

                parent[nextnode] = node;
                depth[nextnode] = depth[node] + 1;
                freq[nextnode] = freq[node];
                freq[nextnode][weight]++;
                ancestor_table[nextnode][0] = node;

                q.push(nextnode);
            }
        }
        for(int j=1; j<LOG; j++){
            for(int i=0; i<n; i++){
                ancestor_table[i][j] = ancestor_table[ancestor_table[i][j-1]][j-1];
            }
        }
        vector<int> ans;
        for(int i=0; i<queries.size(); i++){
            int u = queries[i][0];
            int v = queries[i][1];
            ans.push_back(solve(u,v,freq,ancestor_table,depth));
        }
        return ans;
    }
};