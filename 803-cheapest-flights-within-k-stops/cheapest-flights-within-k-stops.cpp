class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<int> dist(n,INT_MAX);
        dist[src]=0;
        for(int i=0;i<=k;i++){
            vector<int>tmp=dist;
            for(auto it : flights){
                int u=it[0];
                int v=it[1];
                int w=it[2];
                if(dist[u]!=INT_MAX && dist[u]+w<tmp[v]){
                    tmp[v]=dist[u]+w;
                }
            }

            dist=tmp;
        }
        return dist[dst]==INT_MAX? -1 : dist[dst];
    }
};