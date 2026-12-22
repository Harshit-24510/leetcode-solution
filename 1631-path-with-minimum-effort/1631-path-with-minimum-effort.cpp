
class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        int n = heights.size();
        int m = heights[0].size();

        int dx[4] = {-1, 0, 1, 0};
        int dy[4] = {0, 1, 0, -1};

        vector<vector<int>> dist(n, vector<int>(m, INT_MAX));

        priority_queue<pair<int,pair<int,int>>,
        vector<pair<int,pair<int,int>>>,
        greater<pair<int,pair<int,int>>>> pq;

        dist[0][0] = 0;
        pq.push({0,{0,0}});

        while(!pq.empty()) {
            auto it = pq.top();
            pq.pop();

            int dis = it.first;
            int r1 = it.second.first;
            int c1 = it.second.second;

            if(r1 == n-1 && c1 == m-1)
                return dis;

            if(dis > dist[r1][c1])
                continue;

            for(int i=0; i<4; i++) {
                int nr = r1 + dx[i];
                int nc = c1 + dy[i];

                if(nr>=0 && nr<n && nc>=0 && nc<m) {

                    int effort = abs(heights[nr][nc] - heights[r1][c1]);

                    int newEffort = max(dis, effort);

                    if(newEffort < dist[nr][nc]) {
                        dist[nr][nc] = newEffort;
                        pq.push({newEffort,{nr,nc}});
                    }
                }
            }
        }

        return 0;
    }
};
