class Solution {
public:
    void dfs(int r,int c,vector<vector<int>> &vis,vector<vector<int>> &image,int& color,int& icolor){
        int n = image.size();
        int m = image[0].size();
        
        vis[r][c] = 1;
        image[r][c] = color;
        int delrow[] = {-1,0,1,0};
        int delcol[] = {0,-1,0,1};
        for(int i = 0; i<4 ; i++){
            int row = r + delrow[i];
            int col = c + delcol[i];
            if((row>=0 && col>=0 && row<n && col<m) && (image[row][col] == icolor && !vis[row][col])){
                dfs(row,col,vis,image,color,icolor);
            }
        }
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int initialcolor = image[sr][sc];
        if(initialcolor == color) return image;
        int n = image.size();
        int m = image[0].size();
        vector<vector<int>> vis(n,vector<int>(m,0));
        dfs(sr,sc,vis,image,color,initialcolor);
        return image;
    }
};