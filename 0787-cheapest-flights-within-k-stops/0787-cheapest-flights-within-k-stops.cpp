class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        unordered_map<int,vector<pair<int,int>>>adj;
        for(auto &it:flights){
            int u=it[0];
            int v=it[1];
            int g=it[2];
            adj[u].push_back({v,g});
        }
        vector<int>dest(n,INT_MAX);
        queue<pair<int,int>>qw;
        qw.push({src,0});
        dest[src]=0;
        int size=0;
        while(!qw.empty()&&size<=k){
            int N=qw.size();
            while(N--){
            int u=qw.front().first;
            int v=qw.front().second;
            qw.pop();
            for(pair<int,int>&p:adj[u]){
               int idx= p.first;
               int cost=p.second;
               if(dest[idx]>v+cost){
                dest[idx]=v+cost;
                qw.push({idx,v+cost});
               }
            }
            }
            size++;
        }
        return dest[dst]==INT_MAX?-1:dest[dst];
    }
};