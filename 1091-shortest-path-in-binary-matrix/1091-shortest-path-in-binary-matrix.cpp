
class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        if(grid[0][0] == 1 || grid[n-1][m-1] == 1)
            return -1;

        vector<vector<int>> dist(n, vector<int>(m, INT_MAX));

        priority_queue<pair<int,pair<int,int>>,
        vector<pair<int,pair<int,int>>>,
        greater<pair<int,pair<int,int>>>> pq;

        dist[0][0] = 1;
        pq.push({1, {0,0}});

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

            for(int delrow = -1; delrow <= 1; delrow++) {
                for(int delcol = -1; delcol <= 1; delcol++) {

                    int nr = r1 + delrow;
                    int nc = c1 + delcol;

                    if(nr >= 0 && nr < n && nc >= 0 && nc < m &&
                       grid[nr][nc] == 0 && 
                       dis + 1 < dist[nr][nc]) {

                        dist[nr][nc] = dis + 1;
                        pq.push({dist[nr][nc], {nr,nc}});
                    }
                }
            }
        }

        return -1;
    }
};
