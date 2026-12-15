
class Solution {
public:
    int n,m;
    
    void dfs(int i,int j,vector<vector<int>>& land,int &r2,int &c2){
        if(i<0 || j<0 || i>=n || j>=m || land[i][j]==0)
            return;

        land[i][j]=0;

        r2=max(r2,i);
        c2=max(c2,j);

        dfs(i+1,j,land,r2,c2);
        dfs(i,j+1,land,r2,c2);
        dfs(i-1,j,land,r2,c2);
        dfs(i,j-1,land,r2,c2);
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        n=land.size();
        m=land[0].size();

        vector<vector<int>> ans;

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(land[i][j]==1){
                    int r1=i,c1=j;
                    int r2=i,c2=j;

                    dfs(i,j,land,r2,c2);

                    ans.push_back({r1,c1,r2,c2});
                }
            }
        }

        return ans;
    }
};
