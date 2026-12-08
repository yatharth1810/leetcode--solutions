class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        if(grid[0][0] == 1 || grid[n-1][m-1] == 1) return -1;
        if(n==1 && m==1) return 1;
        vector<vector<int>> dist(n,vector<int>(m,1e9));

        queue<pair<int,pair<int,int>>> q;
        q.push({1,{0,0}});
        dist[0][0] = 1; 
        pair<int,int> dest = {n-1,m-1};

        int delrow[] = {-1,0,1};
        int delcol[] = {-1,0,1};

        while(!q.empty()){
            int dis = q.front().first;
            int row = q.front().second.first;
            int col = q.front().second.second;
            q.pop();


            if(dist[row][col] < dis) continue;
            
            for(int i = 0; i<3 ; i++){
                for(int j = 0; j<3; j++){
                    if(delrow[i] == 0 && delcol[j] == 0) continue;
                    int newr = row + delrow[i];
                    int newc = col + delcol[j];

                    if((newr>=0 && newc>=0 && newr<n && newc<m) && (grid[newr][newc] == 0) && (1 + dis < dist[newr][newc])){
                        dist[newr][newc] = dis + 1;
                        if(dest.first == newr && dest.second == newc) return dis+1;
                        q.push({1+dis,{newr,newc}});

                    }
                }
            }
        }
        return -1;

    }
};