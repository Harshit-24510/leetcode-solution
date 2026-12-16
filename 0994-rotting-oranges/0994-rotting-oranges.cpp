
class Solution {
public:
    int n,m;

    void dfs(int i,int j,int t,vector<vector<int>>& grid,
             vector<vector<int>>& time){

        if(i<0 || j<0 || i>=n || j>=m) return;
        if(grid[i][j]==0) return;
        if(t>=time[i][j]) return;

        time[i][j]=t;

        int dx[4]={-1,0,1,0};
        int dy[4]={0,1,0,-1};

        for(int k=0;k<4;k++){
            dfs(i+dx[k],j+dy[k],t+1,grid,time);
        }
    }

    int orangesRotting(vector<vector<int>>& grid) {
        n=grid.size();
        m=grid[0].size();

        vector<vector<int>>time(n,vector<int>(m,1e9));

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==2){
                    dfs(i,j,0,grid,time);
                }
            }
        }

        int ans=0;

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1){
                    if(time[i][j]==1e9) return -1;
                    ans=max(ans,time[i][j]);
                }
            }
        }

        return ans;
    }
};
