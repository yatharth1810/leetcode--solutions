/*
here we will be using priority queue so that the path with min time diffrence is always taken and if that path leads to a dead end or a way bigger number, that path goes to the bottom of the queue
and other shorter and less time taking paths comes up, acc. to the property of the priority queue

in this queue{height,{row,col}} -> this height is not the current height, BUT the max height 
found in this respective path
*/
class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        int n = grid.size();
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>, greater<pair<int,pair<int,int>>>> pq;
        vector<vector<int>> vis(n,vector<int>(n,0));
        vis[0][0] = 1;
        pq.push({grid[0][0],{0,0}}); // time,row,col
        int delrow[] = {-1,0,1,0};
        int delcol[] = {0,-1,0,1};
        int maxtime = -1;

        while(!pq.empty()){
            auto it = pq.top();
            pq.pop();
            int time = it.first;
            int row = it.second.first;
            int col = it.second.second;

            if(row == n-1 && col == n-1) return time;

            for(int i = 0; i<4 ; i++){
                int newr = row + delrow[i];
                int newc = col + delcol[i];
                if(newc >= 0 && newr >= 0 && newc < n && newr < n && !vis[newr][newc]){
                    if(grid[newr][newc] < time){
                        pq.push({time,{newr,newc}});
                        vis[newr][newc] = 1;
                    }
                    else{
                        pq.push({grid[newr][newc],{newr,newc}});
                        vis[newr][newc] = 1;
                    }
                }
            }
        }
    return -1;
    }
};