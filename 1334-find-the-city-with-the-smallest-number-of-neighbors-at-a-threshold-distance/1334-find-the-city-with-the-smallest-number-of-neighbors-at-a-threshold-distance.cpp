class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& edges, int distanceThreshold) {
        vector<vector<int>> dist(n,vector<int>(n,INT_MAX));
        for(auto &it : edges){
            int u = it[0];
            int v = it[1];
            int wt = it[2];
            dist[u][v] = wt;
            dist[v][u] = wt;
        }
        for(int i = 0; i<n ; i++) dist[i][i] = 0;
        
        for(int k = 0; k<n; k++){
            for(int i = 0; i<n ; i++){
                if(dist[i][k] == INT_MAX) continue;
                for(int j = 0; j<n ; j++){
                    if(dist[k][j] != INT_MAX){
                        dist[i][j] = min(dist[i][j], dist[i][k]+dist[k][j]);
                    }
                }
            }
        }
        int mincnt = n;
        int mincity = 0;
        for(int city = 0; city<n ; city++){
            int cnt = 0;
            for(int adjcity = 0; adjcity<n ; adjcity++){
                if(dist[city][adjcity] <= distanceThreshold) cnt++;
            }
            if(cnt <= mincnt){
                mincnt = cnt;
                mincity = city;
            }
        }
        return mincity;
    }
};