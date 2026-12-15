
class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        int count = 0;

        vector<int> dx = {-1, 0, 1, 0};
        vector<int> dy = {0, 1, 0, -1};

        vector<vector<int>> vis(n, vector<int>(m, 0));

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {

                if(grid[i][j] == '1' && !vis[i][j]) {
                    count++;

                    queue<pair<int,int>> q;
                    q.push({i, j});
                    vis[i][j] = 1;

                    while(!q.empty()) {
                        int row = q.front().first;
                        int col = q.front().second;
                        q.pop();

                        for(int k = 0; k < 4; k++) {
                            int nr = row + dx[k];
                            int nc = col + dy[k];

                            if(nr >= 0 && nr < n && nc >= 0 && nc < m &&
                               grid[nr][nc] == '1' && !vis[nr][nc]) {

                                vis[nr][nc] = 1;
                                q.push({nr, nc});
                            }
                        }
                    }
                }
            }
        }

        return count;
    }
};
