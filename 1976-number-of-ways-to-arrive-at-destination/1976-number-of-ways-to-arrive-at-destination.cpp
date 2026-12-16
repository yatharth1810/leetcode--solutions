class Solution {
public:
    int countPaths(int n, vector<vector<int>>& roads) {
        vector<vector<pair<int,int>>> adj(n);
        for(const auto &it : roads){
            adj[it[0]].push_back({it[1],it[2]});
            adj[it[1]].push_back({it[0],it[2]});
        }
        priority_queue<pair<long long,int>,vector<pair<long long,int>>,greater<pair<long long,int>>> pq; 
        vector<long long> dist(n,LLONG_MAX);
        vector<int> ways(n,0);

        dist[0] = 0;
        ways[0] = 1;
        pq.push({0,0});

        int mod = (int)(1e9 + 7);
        while(!pq.empty()){
            long long dis = pq.top().first;
            int node = pq.top().second;
            pq.pop();

            if(dist[node] < dis) continue;

            for(auto &it : adj[node]){
                int adjnode = it.first;
                long long edgewt = it.second;
            // this is the first time reaching with the min dist to this adjnode
                if(dis + edgewt < dist[adjnode]){
                    dist[adjnode] = dis + edgewt;
                    ways[adjnode] = (ways[node])%mod; // .:. ways is same as the previous node
                    pq.push({dis + edgewt,adjnode});
                }
            // here this means with same min dist we reach this adjnode
                else if(dis + edgewt == dist[adjnode]){
                    ways[adjnode] = (ways[adjnode] + ways[node])%mod; // .:. the increment in ways, #of ways of the node
                }

            }
        }
        return ways[n-1];

    }
};