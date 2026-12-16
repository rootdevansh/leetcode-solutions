class Solution {
public:
    int count=0;
    void solve(int curr,int prt, unordered_map<int,vector<pair<int,int>>>&adj){
        for(auto &p:adj[curr]){
            int v=p.first;
            if(v==prt)continue;
            int check=p.second;
            if(check==1)count++;
            solve(v,curr,adj);
        }
    }
    int minReorder(int n, vector<vector<int>>& connections) {
        unordered_map<int,vector<pair<int,int>>>adj;
        for(auto&it:connections){
            int u=it[0];
            int v=it[1];

            adj[u].push_back({v,1});
            adj[v].push_back({u,0});
        }
        solve(0,-1,adj);
        return count;
    }
};