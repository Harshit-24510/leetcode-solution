
class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& edges, int distanceThreshold) {
        vector<vector<pair<int,int>>> adj(n);

        for(auto it:edges){
            int u=it[0];
            int v=it[1];
            int wt=it[2];

            adj[u].push_back({v,wt});
            adj[v].push_back({u,wt});
        }

        int ans=-1;
        int mini=INT_MAX;

        for(int i=0;i<n;i++){
            vector<int> dist(n,1e9);
            priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;

            dist[i]=0;
            pq.push({0,i});

            while(!pq.empty()){
                auto it=pq.top();
                pq.pop();

                int node=it.second;
                int d=it.first;

                if(d>dist[node]) continue;

                for(auto it:adj[node]){
                    int adjNode=it.first;
                    int wt=it.second;

                    if(d+wt<dist[adjNode]){
                        dist[adjNode]=d+wt;
                        pq.push({dist[adjNode],adjNode});
                    }
                }
            }

            int cnt=0;

            for(int j=0;j<n;j++){
                if(i!=j && dist[j]<=distanceThreshold){
                    cnt++;
                }
            }

            if(cnt<=mini){
                mini=cnt;
                ans=i;
            }
        }

        return ans;
    }
};
