class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int n=image.size();
        int m=image[0].size();
        int startcolor=image[sr][sc];
        if(startcolor==color) return image;
        queue<pair<int,int>>q;
        q.push({sr,sc});
        image[sr][sc]=color;
        int dr[4]={-1,0,1,0};
        int dc[4]={0,1,0,-1};
        while(!q.empty()){
            int r=q.front().first;
            int c=q.front().second;
            q.pop();
            for(int k=0;k<4;k++){
                int nr=r+dr[k];
                int nc=c+dc[k];
                if(nr>=0 and nc>=0 and nr<n and nc<m and image[nr][nc]==startcolor){
                    image[nr][nc]=color;
                    q.push({nr,nc});
                }


            }
        }
        return image;
    }
};