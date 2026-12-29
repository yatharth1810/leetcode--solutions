class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int l) {
        vector<vector<int>> adj(n+1,vector<int>(n+1,INT_MAX));
        for(auto &it : times){
            adj[it[0]][it[1]] = it[2];
        }

        for(int i = 1; i<n+1 ; i++)adj[i][i] = 0;

        for(int k = 1; k<n+1 ; k++){
            for(int i = 1; i<n+1 ; i++){
                if(adj[i][k] == INT_MAX) continue;
                for(int j = 1; j<n+1 ; j++){
                    if(adj[k][j] != INT_MAX){
                        adj[i][j] = min(adj[i][j], adj[i][k]+adj[k][j]);
                    }
                }
            }        
        }
        int maxi = -1;
        for(int i = 1; i<n+1 ; i++){
            if(adj[l][i] == INT_MAX) return -1;
            maxi = max(maxi,adj[l][i]);
        }
        return maxi;
    }
};