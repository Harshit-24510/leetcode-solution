
class Solution {
public:
    void dfs(int i, int j, vector<vector<int>>& image, int color, int startcolor) {
        int n = image.size();
        int m = image[0].size();

        if(i < 0 || j < 0 || i >= n || j >= m) return;
        if(image[i][j] != startcolor) return;

        image[i][j] = color;

        dfs(i-1, j, image, color, startcolor);
        dfs(i+1, j, image, color, startcolor);
        dfs(i, j-1, image, color, startcolor);
        dfs(i, j+1, image, color, startcolor);
    }

    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int startcolor = image[sr][sc];

        if(startcolor == color) return image;

        dfs(sr, sc, image, color, startcolor);

        return image;
    }
};
