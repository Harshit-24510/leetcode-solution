
class Solution {
public:
    int numEnclaves(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        int count = 0;
        int dr[4] = {-1, 0, 1, 0};
        int dc[4] = {0, 1, 0, -1};

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {

                if((i == 0 || j == 0 || i == n-1 || j == m-1) && grid[i][j] == 1) {

                    queue<pair<int,int>> q;
                    q.push({i,j});
                    grid[i][j] = 0;

                    while(!q.empty()) {
                        int r = q.front().first;
                        int c = q.front().second;
                        q.pop();

                        for(int k = 0; k < 4; k++) {
                            int nr = r + dr[k];
                            int nc = c + dc[k];

                            if(nr >= 0 && nr < n && nc >= 0 && nc < m && grid[nr][nc] == 1) {
                                grid[nr][nc] = 0;
                                q.push({nr,nc});
                            }
                        }
                    }
                }
            }
        }

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                if(grid[i][j] == 1) count++;
            }
        }

        return count;
    }
};
