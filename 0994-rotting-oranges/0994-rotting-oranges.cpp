class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        int dx[4]={-1,0,1,0};
        int dy[4]={0,1,0,-1};
        queue<pair<int,int>>q;
        int time=0;
        vector<vector<int>>vis(n,vector<int>(m,0));
        //loop for queue push
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==2){
                    q.push({i,j});
                    vis[i][j]=1;
                    
                }
            }
        }
        //BFS
        while(!q.empty()){
            int size=q.size();
            bool rotten=false;
            for(int i=0;i<size;i++){
                int r=q.front().first;
                int c=q.front().second;
                q.pop();
                for(int k=0;k<4;k++){
                    int nr=r+dx[k];
                    int nc=c+dy[k];
                    if(nr<0 or nc<0 or nr>=n or nc>=m) continue;
                    if(grid[nr][nc]==1 and !vis[nr][nc]){
                        grid[nr][nc]=2;
                        vis[nr][nc]=2;
                        q.push({nr,nc});
                        rotten=true;
                    }
                }
            }
            if(rotten){
                time++;
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1){
                    return -1;
                }
            }
        }
        return time;
        
        
    }
};